#include "DesigningCourses.h"

//constructor and Destructor functions
DesigningCourses::DesigningCourses() : OnlineCourse()// constructor
{ 
	cout << "Default constructor -DesigningCourses" << endl;
	programDesigning = "undefined ";
	difficultylevel = 0;
}
// constructor parameterized
DesigningCourses::DesigningCourses(string _courseName , string _instructor, int _capacity, int _enrolledStudents, double _courseRates, int _totalDuration, double _price, int _level, double _discountRate, string _prerequisites, string _programDesigning, int _difficultylevel)
	:OnlineCourse(_courseName, _instructor, _capacity, _enrolledStudents, _courseRates, _totalDuration, _price, _level, _discountRate, _prerequisites)
{
	programDesigning = _programDesigning;
	difficultylevel = _difficultylevel;
}

DesigningCourses::~DesigningCourses() // Destructor
{
	cout << "Destructor -DesigningCourses" << endl;
}

// must have functions!
void DesigningCourses::displayinfo() {
	OnlineCourse::displayinfo();
	cout << "program Designing in?: " << programDesigning << endl;
	cout << "difficulty level ?: " << difficultylevel << endl; // Needs changing !!!

}
void DesigningCourses::addStudent() {
	if (checkCapacity()) { // Check if there is room for a new student
		enrolledStudents++; // Increment the enrolled students count
		cout << "Student successfully added to the course: " << courseName << endl;
		cout << "Enrolled Students: " << enrolledStudents << "/" << totalCapacity << endl;
	}
	else {
		cout << "Unable to add student. The course is full: " << courseName << endl;
	}
}

bool DesigningCourses::checkCapacity() {
	return enrolledStudents <= totalCapacity; //checks the capacity returns true if not full
}
