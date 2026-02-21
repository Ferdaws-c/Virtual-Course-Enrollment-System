#pragma once
#include "OnlineCourse.h"

class Cart
{
private:
	OnlineCourse* selectedCourses[MAX];// holds the selected courses , Polymorphisim
	int numSelectedCourses;
	bool isConfiremd;
public:
	//Constructors and Destructor
	Cart();
	~Cart();

	//functions
	bool addCourse(OnlineCourse* course); //adds a course
	bool removeCourse(string courseName); // removes a course
	void viewCart();
	void confirmCart();

	//accessor functions
	int getNumSelectedCourses();
	OnlineCourse* getCourse(int);
};

