#pragma once
#include "OnlineCourse.h"
class DesigningCourses : public OnlineCourse
{
private:
	string programDesigning;
	int difficultylevel;
public:
	 //constructor and Destructor functions
	 DesigningCourses(); //defualt
	 DesigningCourses(string, string, int, int, double, int, double, int, double, string,string,int); //parameterized
	 ~DesigningCourses(); //destructor

	 // must have functions!
	 void displayinfo();
	 void addStudent();
	 bool checkCapacity();

};

