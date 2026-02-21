#include "LanguageCourses.h"

//Constructor and Destructor Functions
LanguageCourses::LanguageCourses() :OnlineCourse(){
	cout << "constructor -LanguageCourses" << endl;
	isNative = 0;
	foreignLanguage = "Unknown";
}
LanguageCourses::LanguageCourses( string _courseName, string _instructor, int _capacity, int _enrolledStudents, double _courseRates, int _totalDuration, double _price, int _level, double _discountRate, string _prerequisites, string _foreignLanguage, bool _isNative)
    :OnlineCourse(_courseName, _instructor, _capacity, _enrolledStudents, _courseRates, _totalDuration, _price, _level, _discountRate, _prerequisites)
{ 
    cout << "Parameterized constructor -LanguageCourses" << endl;
    foreignLanguage = _foreignLanguage;
    isNative = _isNative;
}
LanguageCourses::~LanguageCourses() {
	cout << "Destructor -LanguageCourses" << endl;
}

// Must have Functions
void LanguageCourses::displayinfo() {
	OnlineCourse::displayinfo();
	cout << "Foregin Languages being taught: " << foreignLanguage << endl;
	cout << "Is teacher a Native speaker?(Yes=1/No=0): " << isNative << endl; // Needs changing !!!
}


void LanguageCourses::addStudent() {
	if (checkCapacity()) { // Check if there is room for a new student
		enrolledStudents++; // Increment the enrolled students count
		cout << "Student successfully added to the course: " << courseName << endl;
		cout << "Enrolled Students: " << enrolledStudents << "/" << totalCapacity << endl;
	}
	else {
		cout << "Unable to add student. The course is full: " << courseName << endl;
	}

}
bool LanguageCourses::checkCapacity() {
	return enrolledStudents <= totalCapacity; //checks the capacity returns true if not full
}