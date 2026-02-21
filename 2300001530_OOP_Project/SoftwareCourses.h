#pragma once
#include "OnlineCourse.h"
class SoftwareCourses : public OnlineCourse
{
private:
	string programmingLanguages;
	string developmentEnvironment;
public:
	SoftwareCourses(); // Default constructor
	SoftwareCourses(string, string, int, int, double, int, double, int, double, string, string, string);  // Parameterzied constructor
	~SoftwareCourses(); // Destructor
	// Must have funtions
	void displayinfo();
	void addStudent();
	bool checkCapacity();

};
