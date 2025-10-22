#include"Student.h"

// Default constructor definition
Student::Student() {
	name = "Unknown";                 // Initialize name with default value
	age = 0;                          // Initialize age with default value
	roll_no = 0;                      // Initialize roll number with default value
	gpa = 0.0;                        // Initialize GPA with default value
	cout << endl;
	cout << "Default constructor called." << endl;
	cout << "Student object created with default values:" << endl;
	cout << "Name: " << name << " | Age: " << age
		<< " | Roll No: " << roll_no << " | GPA: " << gpa << endl;
}

// Parameterized constructor definition
Student::Student(string n, int a, int r, double g) {
	name = n;                         // Assign given name to the student
	age = a;                          // Assign given age to the student
	roll_no = r;                      // Assign given roll number
	gpa = g;                          // Assign given GPA
	cout << endl;
	cout << "Parameterized constructor is called." << endl;
	cout<<"Student object is created for "<<name <<"."<< endl;
}

// Destructor definition
Student::~Student() {
	cout << endl;
	cout << "Destructor is called! " << endl;
	cout << "Student object for " << name << " is now destroyed." << endl;
}

// Setter for name
void Student::setName(string n) {
	name = n;                         // Set student's name
}

// Setter for age with validation
void Student::setAge(int a) {
	if (a >= 0 && a <= 40) {          // Check if age is valid (between 0 and 40)
		age = a;                      // Set age if valid
	}
	else {
		cout << endl;
		cout << "Invalid age!" << endl;  // Display error if invalid
	}
}

// Setter for roll number with validation
void Student::setRollno(int r) {
	if (r > 0) {                      // Check if roll number is positive
		roll_no = r;                  // Set roll number if valid
	}
	else {
		cout << endl;
		cout << "Invalid roll number! Roll number must be positive." << endl; // Error message
	}
}

// Setter for GPA with validation
void Student::setGPA(double g) {
	if (g >= 0.0 && g <= 4.0) {       // Incorrect logical condition (should be || but left unchanged as per instruction)
		cout << endl;
		cout << "Invalid GPA! GPA must be in between 0.0 and 4.0." << endl;  // Error message for invalid GPA
	}
}

// Getter for name
string Student::getName() {
	return name;                      // Return student's name
}

// Getter for age
int Student::getAge() {
	return age;                       // Return student's age
}

// Getter for roll number
int Student::getRollno() {
	return roll_no;                   // Return student's roll number
}

// Getter for GPA
double Student::getGPA() {
	return gpa;                       // Return student's GPA
}

// Function to calculate grade based on GPA
string Student::calculateGrade() {
	if (gpa >= 3.7) {                 // GPA 3.7 or above = A
		return "A";
	}
	else if (gpa >= 3.3) {            // GPA between 3.3 and 3.69 = A-
		return "A-";
	}
	else if (gpa >= 3.0) {            // GPA between 3.0 and 3.29 = A (duplicate, but left unchanged)
		return "A";
	}
	else if (gpa >= 2.7) {            // GPA between 2.7 and 2.99 = B+
		return "B+";
	}
	else if (gpa >= 2.3) {            // GPA between 2.3 and 2.69 = B-
		return "B-";
	}
	else if (gpa >= 2.0) {            // GPA between 2.0 and 2.29 = C+
		return "C+";
	}
	else if (gpa >= 1.7) {            // GPA between 1.7 and 1.99 = C
		return "C";
	}
	else if (gpa >= 1.3) {            // GPA between 1.3 and 1.69 = C-
		return "C-";
	}
	else if (gpa >= 1.0) {            // GPA between 1.0 and 1.29 = D
		return "D";
	}
	else {                            // GPA below 1.0 = F (Fail)
		return "F";
	}
}

// Function to display student information
void Student::displayInfo() {
	cout << endl;
	cout << "Name: " << name
		<< " | Age: " << age
		<< " | Roll number: " << roll_no
		<< " | GPA: " << gpa
		<< " | Grade:" << calculateGrade() << endl; // Display all details along with grade
}
