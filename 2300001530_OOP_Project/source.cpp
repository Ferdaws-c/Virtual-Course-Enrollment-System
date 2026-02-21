//Ferdaws Qaem - 2300001530 - OOP - Project
#include "OnlineCourse.h"
#include "SoftwareCourses.h"
#include "LanguageCourses.h"
#include "ProDevCourses.h"
#include "DesigningCourses.h"
#include "Student.h"
#include "Cart.h"

//Functions 
void paymentSystem();
void menuChoices(); //Prints menuchoices

int main() {
    //Create some courses
    //(CourseName, Instructor, Capacity, EnrolledStudents, CourseRate(1-5), Duration(hr), Price(USD), level (1-3), DiscountRate(%), Prerequisites)
    SoftwareCourses obj1("C++ Programming", "Ali", 40, 30, 0, 3, 10.0, 2, 10, "Programming 1,2", "C++", "Visual Studio");//1.Programming Languages, 2.Development Environment
    LanguageCourses obj2("English Language", "Ahmad", 30, 20, 0, 2, 15.0, 2, 1, "None", "English", true);//1.Foregin Language, 2.Is Native(Yes = 1/No = 0)
    ProDevCourses obj3("Project Management", "Emma", 35, 25, 0, 4, 20.0, 2, 1, "Work Experience", true, "Pointers , Memory allocation");//1.Certification(Yes = 1/No = 0),2. Topics Covered
    DesigningCourses obj4("Website Designing", "David", 25, 10, 5, 1, 5.0, 2, 1, "Java, Html", "Vitual Studio", 1);//1.program Designing in? ,2. difficulty level ?

    //Array of pointers to OnlineCourse
    OnlineCourse* courses[] = { &obj1, &obj2, &obj3, &obj4 };
    int numCoursesAvailable = 4; // Change this if u want to add more courses 

    //Create a student
    
    Student student("Ferdaws", "Qaem", "2300001530@stu.iku.edu.tr", 0); // This student doesnt have any course selected yet.

    //Create a cart
    Cart cart;

    int choice;
    cout << "\n******** Welcome to the OnlineCourses Platform! *********" << endl;
    do {
        menuChoices();// Display menu options.
        cin >> choice;
        cin.ignore();// Ignores the Newline
        switch (choice) {
        case 1: {// Displaying Available Courses 
            cout << "************************************************\n";
            cout << "\nAvailable Courses:" << endl;
            for (int i = 0; i < numCoursesAvailable; i++) {
                cout << "\nCourse " << (i + 1) << ":\n" << endl;
                courses[i]->displayinfo();
                cout << "\n************************************************\n";

            }
            break;
        }
        case 2: {// Adding Courses to Cart
            cout << "************************************************\n";
            cout << "Enter the name of the course to add to cart: ";
            string courseName;
            getline(cin, courseName);
            OnlineCourse* selectedCourse = nullptr; // Intitializing 
            for (int i = 0; i < numCoursesAvailable; i++) {
                if (courses[i]->getCourseName() == courseName) {
                    selectedCourse = courses[i];
                    break;
                }
            }
            if (selectedCourse != nullptr) {
                if (cart.addCourse(selectedCourse)) {
                    cout << "Course added to cart." << endl;
                }
            }
            else {
                cout << "Course not found." << endl;
            }
            break;
        }
        case 3: {// Removing the selected Course from Cart
            cout << "Enter the name of the course to remove from cart: ";
            string courseName;
            getline(cin, courseName);
            cart.removeCourse(courseName);
            break;
        }
        case 4: {// Viewing the Cart
            cart.viewCart();
            break;
        }
        case 5: {// Confirming the Cart  
            cart.confirmCart();
            paymentSystem();
            // Add courses to student's enrolled courses
            for (int i = 0; i < cart.getNumSelectedCourses(); i++) {
                OnlineCourse* course = cart.getCourse(i);
                if (student.addCourse(course)) {
                    course->addStudent();
                }
                else {
                    cout << "Cannot enroll in " << course->getCourseName() << "." << endl;
                }
            }
            break;
        }
        case 6: {// Viewing the Purchased Courses 
            student.viewEnrolledCourses();
            break;
        }
        case 7: {// Rating a Course
            cout << "Enter the name of the course to rate: ";
            string courseName;
            getline(cin, courseName);
            cout << "Enter your rating (1-5): ";
            double rating;
            cin >> rating;
            cin.ignore(); // Ignores the creation of the newLine
            if (rating >= 1 && rating <= 5) { // Must be in range
                student.rateCourse(courseName, rating);
            }
            else {
                cout << "Invalid rating." << endl;
            }
            break;
        }
        case 8: {// Exiting
            cout << "Exiting the application." << endl;
            return 0;
        }
        default: {
            cout << "Invalid choice. Please try again." << endl;
            break;
        }
        }
    } while (1);

    return 0;
}

void menuChoices() {// Display menu options.
	
	cout << "\nplease choose and option: " << endl;
	cout << "1. View Available Courses :" << endl;
	cout << "2. Add Courses to Cart :" << endl;
	cout << "3. Remove Course from Cart :" << endl;
	cout << "4. View Cart :" << endl;
	cout << "5. Confirm Cart :" << endl;
	cout << "6. View Enrolled Courses :" << endl;
	cout << "7. Rate a Course :" << endl;
	cout << "8. Exit :" << endl;
}

void paymentSystem() {// Payment Process.
	int cardNumber, cvv;
    string expiryDate;
	cout << "Enter Card Number: ";
	cin >> cardNumber;
	cout << "Enter Expiry Date (MM/YY): ";
	cin >> expiryDate;
	cout << "Enter CVV: ";
	cin >> cvv;
	cout << "Processing payment..." << endl;
	cout << "Payment Successful!" << endl;
}