#pragma once
#include "OnlineCourse.h"
class ProDevCourses : public OnlineCourse
{
private:
	bool certification; // Yes or No?
	string topicsCovered; 
public:
	ProDevCourses(); // Default constructor
	ProDevCourses( string, string, int, int, double, int, double, int, double, string,bool, string );  // Parameterzied constructor
	~ProDevCourses(); // Destructor
	// Must have functions
	void displayinfo();
	void addStudent();
	bool checkCapacity();
};

