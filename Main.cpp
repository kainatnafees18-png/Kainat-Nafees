#include"Student.h"   // Include the Student class header file

int main() {
	cout << endl;
	cout << " Student Information System " << endl;  // Display program title
	cout << "Creating student with parameterized constructor." << endl;  // Inform user that parameterized objects are being created

	// Parameterized objects (objects with specific values)
	Student s1("Kainat", 19, 101, 3.8);   // Create Student object s1 with given details
	Student s2("Maryam", 20, 102, 3.6);   // Create Student object s2 with given details
	Student s3("Natasha", 21, 103, 3.5);  // Create Student object s3 with given details

	// Default object (object with default values)
	cout << endl;
	cout << "Creating student with  default constructor." << endl;
	Student s4;   // Calls default constructor

	cout << endl;
	cout << "Displaying Student Information" << endl;  // Inform user that student details will be shown

	// Display information of all parameterized objects
	s1.displayInfo();   // Display details of student s1
	s2.displayInfo();   // Display details of student s2
	s3.displayInfo();   // Display details of student s3
	s4.displayInfo();   // Display details of default student s4

	// Update default student's details using setter functions
	cout << endl;
	cout << "Updating student information" << endl;
	s4.setName("Walli");     // Update name of student s4
	s4.setAge(21);           // Update age of student s4
	s4.setRollno(104);       // Update roll number of student s4
	s4.setGPA(4.0);          // Update GPA of student s4

	cout << endl;
	cout << "The updated student information :" << endl;
	s4.displayInfo();        // Display updated information of student s4

	// Display all students again after update
	cout << endl;
	cout << "Displaying all students information" << endl;
	s1.displayInfo();        // Display details of s1
	s2.displayInfo();        // Display details of s2
	s3.displayInfo();        // Display details of s3
	s4.displayInfo();        // Display details of s4

	cout << endl;
	cout << "Destructors are automatically called." << endl;  // Message that destructors will be called automatically when objects go out of scope
}
