#include "Student.h"
// Constructors and Destructor
Student::Student() {
    cout << "default constructor -Student" << endl;
    name = "unknown";
    surname = "unknown";
    email = "none";
    for (int i = 0; i < MAX; i++) {
        enrolledCourses[i] = nullptr;
    }
    numCourses = 0;
}
Student::Student(string prName, string prSurname, string prEmail,int prNumCurses)  {
    cout << "Parameterized constructor -Student" << endl;
    name = prName;
    surname = prSurname;
    email = prEmail;
    numCourses = prNumCurses;
    for (int i = 0; i < MAX; i++) { // initializing for parameterized constructor
        enrolledCourses[i] = nullptr; // passing nullptr to array
    }
}
Student::~Student() {
    cout << "destructor -Student" << endl;
}

// Check if a student is already enrolled in a course
bool Student::isAlreadyEnrolled(OnlineCourse* course) {
    for (int i = 0; i < numCourses; i++) {
        if ((*enrolledCourses[i]).operator==(*course)) { // comparing two objects/CourseNames using operator ==
            return true;// already enrolled
        }
    }
    return false;//not enrolled
}

// Add a courses
bool Student::addCourse(OnlineCourse* course) {
    if (numCourses < MAX && isAlreadyEnrolled(course)==0) { // number of courses selected < MAX courses and is he already enrolled or not
        enrolledCourses[numCourses++] = course; // passing the address
        return true;//successfully added
    }
    return false;//could not be added
}

// Display all courses the student is enrolled in
void Student::viewEnrolledCourses() {
    if (numCourses == 0) { // If no course Enrolled
        cout << "No courses enrolled yet." << endl;
    }
    else {
        cout << "Enrolled Courses:" << endl;
        for (int i = 0; i < numCourses; i++) {
            cout << i+1<<". " << enrolledCourses[i]->getCourseName() << endl;
        }
    }
}

// Rate a specific course
void Student::rateCourse(string courseName, double rating) {
    for (int i = 0; i < numCourses; i++) {
        if (enrolledCourses[i]->getCourseName() == courseName) {// finding the right course
            enrolledCourses[i]->addRating(rating);// adds rating to the selected course
            cout << "Thank you for rating " << courseName << "!" << endl;
            return;
        }
    }
    cout << "You are not enrolled in " << courseName << "." << endl;
}

// accessor functions
string Student::getName() { return name; }
string Student::getSurname() { return surname; }
string Student::getEmail() { return email; }
int Student::getNumCourses() { return numCourses; }