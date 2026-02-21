#pragma once

#include "OnlineCourse.h"
class LanguageCourses : public OnlineCourse {
private:
    string foreignLanguage; // The foreign language being taught
    bool isNative;               // Whether the instructor is a native speaker

public:
    LanguageCourses();// Default Constructor
    LanguageCourses( string, string, int, int, double, int, double, int, double, string, string, bool); // Parameterized Constructor
    ~LanguageCourses();  // Destructor

    // Must have Functions
    void displayinfo();
    void addStudent();
    bool checkCapacity();
};