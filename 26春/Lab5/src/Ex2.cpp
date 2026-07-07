// ConsoleApplication2.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
#include <string>
#include <iomanip>
#include <limits>
#include <algorithm>

// 学生类，包含ID、名、姓和成绩
class Student {
public:
	std::string id;
	std::string firstName;
	std::string lastName;
	double grade;

	// 默认构造函数
	Student() : id(""), firstName(""), lastName(""), grade(0.0) {}

	// 带参构造函数
	Student(const std::string& id, const std::string& fn,
		const std::string& ln, double g)
		: id(id), firstName(fn), lastName(ln), grade(g) {}

	// 从一行文本解析学生记录（格式：ID 名 姓 成绩）
	static Student fromLine(const std::string& line) {
		std::istringstream iss(line);
		Student s;
		if (!(iss >> s.id >> s.firstName >> s.lastName >> s.grade)) {
			throw std::runtime_error("Invalid record format: " + line);
		}
		return s;
	}

	// 将学生记录转换为写入文件的一行文本
	std::string toLine() const {
		std::ostringstream oss;
		oss << id << " " << firstName << " " << lastName << " " << grade;
		return oss.str();
	}

	// 在屏幕上显示一条记录
	void display() const {
		std::cout << std::left << std::setw(10) << id
			<< std::setw(15) << firstName
			<< std::setw(15) << lastName
			<< std::setw(8) << grade << std::endl;
	}
};

// 文件操作辅助类
class StudentFileManager {
private:
	std::string filename;

	// 从文件读取所有学生记录到内存
	std::vector<Student> readAll() {
		std::vector<Student> students;
		std::ifstream inFile(filename);
		if (!inFile) {
			// 文件不存在或无法打开，返回空向量
			return students;
		}
		std::string line;
		while (std::getline(inFile, line)) {
			if (line.empty()) continue; // 跳过空行
			try {
				students.push_back(Student::fromLine(line));
			}
			catch (const std::exception& e) {
				std::cerr << "Warning: skipping bad record - " << e.what() << std::endl;
			}
		}
		inFile.close();
		return students;
	}

	// 将所有学生记录写回文件（覆盖原文件）
	void writeAll(const std::vector<Student>& students) {
		std::ofstream outFile(filename, std::ios::trunc);
		if (!outFile) {
			throw std::runtime_error("Unable to open file for writing: " + filename);
		}
		for (const auto& s : students) {
			outFile << s.toLine() << std::endl;
		}
		outFile.close();
	}

public:
	// 构造函数，指定文件名
	StudentFileManager(const std::string& fname) : filename(fname) {}

	// 1. 显示所有学生记录，并计算平均成绩
	void displayAll() {
		std::vector<Student> students = readAll();
		if (students.empty()) {
			std::cout << "No student records found." << std::endl;
			return;
		}

		std::cout << "\n===== All Student Records =====" << std::endl;
		std::cout << std::left << std::setw(10) << "ID"
			<< std::setw(15) << "First Name"
			<< std::setw(15) << "Last Name"
			<< std::setw(8) << "Grade" << std::endl;
		std::cout << std::string(48, '-') << std::endl;

		double sum = 0.0;
		for (const auto& s : students) {
			s.display();
			sum += s.grade;
		}

		double average = sum / students.size();
		std::cout << std::string(48, '-') << std::endl;
		std::cout << "Total records: " << students.size()
			<< ", Average grade: " << std::fixed << std::setprecision(2)
			<< average << std::endl;
	}

	// 2. 添加学生记录（追加到文件末尾）
	void addRecord() {
		Student s;
		std::cout << "Enter student ID: ";
		std::cin >> s.id;
		std::cout << "Enter first name: ";
		std::cin >> s.firstName;
		std::cout << "Enter last name: ";
		std::cin >> s.lastName;
		std::cout << "Enter grade: ";
		std::cin >> s.grade;

		// 以追加模式打开文件
		std::ofstream outFile(filename, std::ios::app);
		if (!outFile) {
			std::cerr << "Error: Cannot open file for appending." << std::endl;
			return;
		}
		outFile << s.toLine() << std::endl;
		outFile.close();
		std::cout << "Record added successfully." << std::endl;
	}

	// 3. 根据学生ID删除记录
	void deleteRecord() {
		std::string targetId;
		std::cout << "Enter student ID to delete: ";
		std::cin >> targetId;

		std::vector<Student> students = readAll();
		size_t originalSize = students.size();

		// 使用remove_if和erase删除匹配ID的记录
		students.erase(
			std::remove_if(students.begin(), students.end(),
				[&targetId](const Student& s) { return s.id == targetId; }),
			students.end()
		);

		if (students.size() == originalSize) {
			std::cout << "No student found with ID " << targetId << std::endl;
		}
		else {
			writeAll(students);
			std::cout << "Student with ID " << targetId << " deleted successfully." << std::endl;
		}
	}

	// 4. 根据学生ID修改记录
	void modifyRecord() {
		std::string targetId;
		std::cout << "Enter student ID to modify: ";
		std::cin >> targetId;

		std::vector<Student> students = readAll();
		bool found = false;

		for (auto& s : students) {
			if (s.id == targetId) {
				found = true;
				std::cout << "Current record: " << s.toLine() << std::endl;
				std::cout << "Enter new details:" << std::endl;

				std::cout << "New ID (or press enter to keep [" << s.id << "]): ";
				std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
				std::string input;
				std::getline(std::cin, input);
				if (!input.empty()) s.id = input;

				std::cout << "New first name (or press enter to keep [" << s.firstName << "]): ";
				std::getline(std::cin, input);
				if (!input.empty()) s.firstName = input;

				std::cout << "New last name (or press enter to keep [" << s.lastName << "]): ";
				std::getline(std::cin, input);
				if (!input.empty()) s.lastName = input;

				std::cout << "New grade (or press enter to keep [" << s.grade << "]): ";
				double newGrade;
				std::cin >> newGrade;
				if (newGrade != -1) s.grade = newGrade;

				break; 
			}
		}

		if (found) {
			writeAll(students);
			std::cout << "Record updated successfully." << std::endl;
		}
		else {
			std::cout << "No student found with ID " << targetId << std::endl;
		}
	}
};

// 显示菜单并获取用户选择
int showMenu() {
	std::cout << "\n====== Student Record Management ======" << std::endl;
	std::cout << "1. Display all records" << std::endl;
	std::cout << "2. Add a new record" << std::endl;
	std::cout << "3. Delete a record by ID" << std::endl;
	std::cout << "4. Modify a record by ID" << std::endl;
	std::cout << "5. Exit" << std::endl;
	std::cout << "Enter your choice (1-5): ";

	int choice;
	std::cin >> choice;
	if (std::cin.fail()) {
		std::cin.clear();
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		return -1;  // 无效输入
	}
	return choice;
}

int main() {
	std::string filename;
	std::cout << "Enter the filename to store student records (e.g., students.txt): ";
	std::getline(std::cin, filename);

	StudentFileManager manager(filename);

	while (true) {
		int choice = showMenu();
		switch (choice) {
		case 1:
			manager.displayAll();
			break;
		case 2:
			manager.addRecord();
			break;
		case 3:
			manager.deleteRecord();
			break;
		case 4:
			manager.modifyRecord();
			break;
		case 5:
			std::cout << "Goodbye!" << std::endl;
			return 0;
		default:
			std::cout << "Invalid choice. Please try again." << std::endl;
			break;
		}
	}

	return 0;
}