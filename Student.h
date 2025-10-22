#include<iostream>
#include<string>
using namespace std;
//Class
class Student {

	//Encapsulation : keeping data hidden(private)
private:
	// Private attributes - Encapsulation
	string name;
	int age;
	int roll_no;
	double gpa;
public:
	// Constructors - Demonstrating constructor overloading
	 // Default constructor (also shows default arguments)

	Student();

	// Parameterized constructor (overloaded version)
	Student(string n, int a, int r, double g);

	// Destructor (automatically called when object is destroyed)
	~Student();

	// Setter methods - Encapsulation: Controlled modification of private data

	void setName(string n);
	void setAge(int a);
	void setRollno(int r);
	void setGPA(double g);

	// Getter methods - Encapsulation: Controlled access to private data
	string getName();
	int getAge();
	int getRollno();
	double getGPA();

	// Member functions demonstrating abstraction

	//Display Information
	void displayInfo();

	//Calculate grade based on GPA
	string calculateGrade();
};
