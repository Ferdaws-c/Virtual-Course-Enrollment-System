#pragma once
#include<iostream>
#include"OnlineCourse.h"

class Student
{
private:
	string name; // First Name
	string surname; // Surname 
	string email; // Email address
	OnlineCourse* enrolledCourses[MAX]; // Array of pointers to OnlineCourse, showing courses student is enrolled in
	int numCourses; // Number of courses already enrolled
public:
	//Constructors and Destructor
	Student();
	Student(string,string,string,int); // name, surname, email, numCourses
	~Student();

	//functions
	bool isAlreadyEnrolled(OnlineCourse* course); // checks if already enrolled or not
	bool addCourse(OnlineCourse* course); // adds courses
	void viewEnrolledCourses(); // displaying
	void rateCourse(string courseName, double rating); // Rating
	

	//accessor functions
	string getName();
	string getSurname();
	string getEmail();
	int getNumCourses();
};

