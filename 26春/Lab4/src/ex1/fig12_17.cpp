// Fig. 12.17: fig12_17.cpp
// Processing Employee derived-class objects individually 
// and polymorphically using dynamic binding.
#include <iostream>
#include <iomanip>
#include <vector>
#include <windows.h> 
#include "Employee.h"
#include "SalariedEmployee.h" 
#include "CommissionEmployee.h"  
#include "BasePlusCommissionEmployee.h" 
using namespace std;
SYSTEMTIME systm;
void virtualViaPointer( const Employee * const ); // prototype
int main()
{
	GetLocalTime(&systm);
   // set floating-point output formatting
   cout << fixed << setprecision( 2 );

   // create derived-class objects
   SalariedEmployee salariedEmployee("John", "Smith", "111-11-1111", Date(11, 2, 1901),800 );
   CommissionEmployee commissionEmployee( 
      "Sue", "Jones", "333-33-3333", Date(5, 2, 2001), 10000, .06 );
   BasePlusCommissionEmployee basePlusCommissionEmployee( 
      "Bob", "Lewis", "444-44-4444", Date(7,26,1966), 5000, .04, 300 );
   
   cout << "Employees processed individually using static binding:\n\n";

   // output each Employee information and earnings using static binding
   // create vector of three base-class pointers
   vector < Employee * > employees(3);

   // initialize vector with Employees
   employees[0] = &salariedEmployee;
   employees[1] = &commissionEmployee;
   employees[2] = &basePlusCommissionEmployee;

   cout << "Employees processed polymorphically via dynamic binding:\n\n";

   cout << "Virtual function calls made off base-class pointers:\n\n";

   for (const Employee *employeePtr : employees)
	   virtualViaPointer(employeePtr);

} // end main

void virtualViaPointer(const Employee * const baseClassPtr)
{
	baseClassPtr->print();
	if (systm.wMonth== baseClassPtr->getBirthday())
	cout << "\nHappy Birthday!\nearned $" << baseClassPtr->earnings()+100 << "\n\n";
	else
		cout << "\nearned $" << baseClassPtr->earnings()<< "\n\n";
} // end function virtualViaPointer




/**************************************************************************
 * (C) Copyright 1992-2014 by Deitel & Associates, Inc. and               *
 * Pearson Education, Inc. All Rights Reserved.                           *
 *                                                                        *
 * DISCLAIMER: The authors and publisher of this book have used their     *
 * best efforts in preparing the book. These efforts include the          *
 * development, research, and testing of the theories and programs        *
 * to determine their effectiveness. The authors and publisher make       *
 * no warranty of any kind, expressed or implied, with regard to these    *
 * programs or to the documentation contained in these books. The authors *
 * and publisher shall not be liable in any event for incidental or       *
 * consequential damages in connection with, or arising out of, the       *
 * furnishing, performance, or use of these programs.                     *
 **************************************************************************/
