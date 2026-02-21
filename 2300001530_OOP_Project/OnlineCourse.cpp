#include "OnlineCourse.h"
//constructors and destructor
OnlineCourse::OnlineCourse() {
	cout << "defualt constructor -OnlineCourse!" << endl;
	courseName = "UnNamed";
	instructor = "UnNamed"; 
	totalCapacity = 0;
	enrolledStudents = 0;
	courseRates = 0.0;
	totalDuration = 0;
	price = 0.0;
	level = 0; 
	discountRate = 0.0;
	prerequisites = "None"; 
}

OnlineCourse::OnlineCourse(string _courseName, string _instructor, int _capacity, int _enrolledStudents, double _courseRates, int _totalDuration, double _price, int _level, double _discountRate, string _prerequisites)
{
	cout << "parameterized constructor -OnlineCourse!" << endl;

	 courseName= _courseName;
	 instructor= _instructor; 
	 totalCapacity = _capacity;
	 enrolledStudents= _enrolledStudents;
	 courseRates= _courseRates;
	 totalDuration = _totalDuration;
	 price = _price;
	 level= _level; 
	 discountRate= _discountRate;
	 prerequisites= _prerequisites; 
}

OnlineCourse::~OnlineCourse() {
	cout << "destructor -OnlineCourse!" << endl;
}



//displaying function 
void OnlineCourse::displayinfo() {
	cout << "Course Name : " << courseName << endl;
	cout << "instructor : " << instructor << endl;

	cout << "totalCapacity : " << totalCapacity << endl;
	cout << "enrolledStudents : " << enrolledStudents << endl;

	cout << "courseRates(1-5) : " << courseRates << endl;
	cout << "totalDuration(hr) : " << totalDuration << endl;

	cout << "price(USD) : " << price << endl;
	cout << "level(1-3) : " << level << endl;

	cout << "discountRate(%) : " << discountRate << endl;
	cout << "prerequisites : " << prerequisites << endl;
}

// Accessor and Mutator functions
// CourseName
string OnlineCourse::getCourseName() {
	return courseName;
}
void OnlineCourse::setCourseName(const string& prCourseName) {
	courseName = prCourseName;
}

// Price
void OnlineCourse::setPrice(double prPrice) {
	price = prPrice;
}
double OnlineCourse::getPrice() {
	return price;
}

// DiscountRate
void OnlineCourse::setDiscountRate(double prDiscountRate) {  
	discountRate = prDiscountRate;
}
double OnlineCourse::getDiscountRate() {
	return discountRate;
}

// Operator overloading Equality for course comparison
bool OnlineCourse::operator==(const OnlineCourse& objOnlineCourse) {
	if (courseName == objOnlineCourse.courseName && instructor == objOnlineCourse.instructor) {
		return true;
	}
	else return false;
}

//New average calculation of rating
void OnlineCourse::addRating(double rating) {
	courseRates = (courseRates * enrolledStudents + rating) / (enrolledStudents+1);
}