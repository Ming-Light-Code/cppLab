// ConsoleApplication1.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>
#include <random>
#include <ctime>
#include <string>
#include <sstream>
#include <iomanip>

// 记录结构体
struct Record {
	std::string ip;
	time_t timestamp;
};

int main() {
	const int NUM_RECORDS = 130;                     // 生成数量
	const long long MIN_TIME = 1577836800;           // 2020-01-01 00:00:00 UTC
	const long long MAX_TIME = 1704067199;           // 2023-12-31 23:59:59 UTC

	// 随机数引擎
	std::random_device rd;
	std::mt19937 gen(rd());
	std::uniform_int_distribution<int> ip_byte(0, 255);
	std::uniform_int_distribution<long long> time_dist(MIN_TIME, MAX_TIME);

	std::vector<Record> records;
	records.reserve(NUM_RECORDS);

	// 生成记录
	for (int i = 0; i < NUM_RECORDS; ++i) {
		// 生成随机 IPv4 地址
		std::ostringstream ip_oss;
		ip_oss << ip_byte(gen) << "."
			<< ip_byte(gen) << "."
			<< ip_byte(gen) << "."
			<< ip_byte(gen);
		std::string ip = ip_oss.str();

		// 生成随机时间戳（time_t）
		time_t timestamp = static_cast<time_t>(time_dist(gen));

		records.push_back({ ip, timestamp });
	}

	// 按时间戳升序排序
	std::sort(records.begin(), records.end(),
		[](const Record& a, const Record& b) {
		return a.timestamp < b.timestamp;
	});

	// 写入文件
	std::ofstream outfile("record.txt");
	if (!outfile) {
		std::cerr << "无法打开文件 record.txt" << std::endl;
		return 1;
	}

	char time_buf[20];  // "YYYY-MM-DD HH:MM:SS" 占19字符 + 结束符
	for (const auto& rec : records) {
		std::tm tm_info;
		errno_t err = localtime_s(&tm_info, &rec.timestamp); // 安全版本
		if (err != 0) {
			// 处理错误，例如写一个默认时间
			outfile << rec.ip << " 1970-01-01 00:00:00\n";
			continue;
		}
		char time_buf[20];
		std::strftime(time_buf, sizeof(time_buf), "%Y-%m-%d %H:%M:%S", &tm_info);
		outfile << rec.ip << " " << time_buf << "\n";
	}
	outfile.close();
	std::cout << "成功生成 " << NUM_RECORDS << " 条记录并写入 record.txt" << std::endl;
	int countA = 0, countB = 0, countC = 0, countD = 0, countE = 0;
	int total = 0; // 总有效记录数（仅用于调试，非必需）
	
	std::ifstream infile("record.txt");
	std::string line;
	while (std::getline(infile, line)) {
		if (line.empty()) continue;

		std::istringstream iss(line);
		std::string ip;
		iss >> ip; // 只取 IP，丢弃后面时间戳

		// 解析第一个字节
		std::istringstream ip_stream(ip);
		std::string byte_str;
		std::getline(ip_stream, byte_str, '.');
		int first_byte = std::stoi(byte_str);

		// 分类统计
		if (first_byte <= 127) {
			++countA;
		}
		else if (first_byte <= 191) {
			++countB;
		}
		else if (first_byte <= 223) {
			++countC;
		}
		else if (first_byte <= 239) {
			++countD;
		}
		else if (first_byte <= 247) {
			++countE;
		}
		// 248-255 忽略，不计入任何类别
	}

	infile.close();

	// 输出结果
	std::cout << "Number of class A addresses: " << countA << std::endl;
	std::cout << "Number of class B addresses: " << countB << std::endl;
	std::cout << "Number of class C addresses: " << countC << std::endl;
	std::cout << "Number of class D addresses: " << countD << std::endl;
	std::cout << "Number of class E addresses: " << countE << std::endl;

	return 0;
}
