#pragma once
#include<iostream>
#include <string>
using namespace std;

#define MAX 3 // Maximum number of courses  

class OnlineCourse // Abstract class 
{
protected: // protected: Allow derived classes to access these members
	string courseName;
	string instructor; 
	int totalCapacity;// total capacity
	int enrolledStudents;
	double courseRates;
	int totalDuration;
	double price;
	int level;  
	double discountRate;
	string prerequisites;  

public:

	// Constructors 
	OnlineCourse();
	OnlineCourse(string, string, int, int, double, int, double, int, double, string);
	virtual ~OnlineCourse();// Virtual Destructor

	// Pure virtual Functions - all must be defined in derived classes 
	virtual void displayinfo() = 0;
	virtual void addStudent() = 0;
	virtual bool checkCapacity() = 0;

	//accessor and mutator function  

	
	void setCourseName(const string&);
	string getCourseName(); // used in Student and Cart cpp file

	void setPrice(double); //price
	double getPrice(); //used in Cart.cpp file
	
	void setDiscountRate(double);
	double getDiscountRate(); //used in Cart.cpp file
	
	// Operator overloading to check 
	bool operator==(const OnlineCourse& objOnlineCourse); //used in Cart.cpp

	//average calculation of rating
	void addRating(double rating);
};

