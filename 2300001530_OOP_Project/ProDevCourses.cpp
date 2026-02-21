#include "ProDevCourses.h"
// Constructors and Destructor Functions
ProDevCourses::ProDevCourses() : OnlineCourse()
{
	cout << "Default constructor -ProDevCourses" << endl;
	
	topicsCovered = "NoInfo";
	certification = 0;
}
ProDevCourses::ProDevCourses(string _courseName, string _instructor, int _capacity, int _enrolledStudents, double _courseRates, int _totalDuration, double _price, int _level, double _discountRate, string _prerequisites, bool _certification, string _topicsCovered)
	:OnlineCourse(_courseName, _instructor, _capacity, _enrolledStudents, _courseRates, _totalDuration, _price, _level, _discountRate, _prerequisites) 
{
	cout << "Parameterized constructor -ProDevCourses" << endl;

	topicsCovered = _topicsCovered;
	certification = _certification;
}
ProDevCourses::~ProDevCourses() {
	cout << "Destructor -ProDevCourses" << endl;
}

// Must have Functions
void ProDevCourses::displayinfo() {
	OnlineCourse::displayinfo();
	cout << "certification(Yes = 1/No = 0): " << certification << endl;
	cout << "topics Covered: " << topicsCovered << endl;
}
void ProDevCourses::addStudent() {
	if (checkCapacity()) { // Check if there is room for a new student
		enrolledStudents++; // Increment the enrolled students count
		cout << "Student successfully added to the course: " << courseName << endl;
		cout << "Enrolled Students: " << enrolledStudents << "/" << totalCapacity << endl;
	}
	else {
		cout << "Unable to add student. The course is full: " << courseName << endl;
	}

}
bool ProDevCourses::checkCapacity() {
	return enrolledStudents <= totalCapacity; //checks the capacity returns true if not full
}