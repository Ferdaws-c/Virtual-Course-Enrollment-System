#include "SoftwareCourses.h"
// Constructors and Destructor functions
SoftwareCourses::SoftwareCourses() : OnlineCourse()
{
	cout << "Default constructor -SoftwareCourses" << endl;
	programmingLanguages = "NoInfo";
	developmentEnvironment = "NoInfo";
}
SoftwareCourses::SoftwareCourses(string _courseName, string _instructor, int _capacity, int _enrolledStudents, double _courseRates, int _totalDuration, double _price, int _level, double _discountRate, string _prerequisites, string _programmingLanguages, string _developmentEnvironment) 
	:OnlineCourse(_courseName, _instructor, _capacity, _enrolledStudents, _courseRates, _totalDuration, _price, _level, _discountRate, _prerequisites) {
	cout << "Parameterized constructor -SoftwareCourses" << endl;

	programmingLanguages = _programmingLanguages;
	developmentEnvironment = _developmentEnvironment;
}
SoftwareCourses::~SoftwareCourses() {
	cout << "Destructor -SoftwareCourses" << endl;
	
}

// Must have funtions
void SoftwareCourses::displayinfo() {
	OnlineCourse::displayinfo();
	cout << "Programming Language: " << programmingLanguages << endl;
	cout << "Development Environment: " << developmentEnvironment << endl;
}
void SoftwareCourses::addStudent() {
	if (checkCapacity()) { // Check if there is room for a new student
		enrolledStudents++; // Increment the enrolled students count
		cout << "Student successfully added to the course: " << courseName << endl;
		cout << "Enrolled Students: " << enrolledStudents << "/" << totalCapacity << endl;
	}
	else {
		cout << "Unable to add student. The course is full: " << courseName << endl;
	}
	
}
bool SoftwareCourses::checkCapacity() {
	return enrolledStudents <= totalCapacity; //checks the capacity returns true if not full
}