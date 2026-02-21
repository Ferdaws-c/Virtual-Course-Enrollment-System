#include "Cart.h"
#include "Calculations.h"
Cart::Cart() { 
	cout << "default constructor -Cart" << endl;
    // initializing array to nullptr
    for (int i = 0; i < MAX; i++) {
        selectedCourses[i] = nullptr;
    }
	numSelectedCourses = 0;
	isConfiremd = false;
}

Cart::~Cart() {
	cout << "destructor -Cart" << endl;
}

//***** Functions *****
// Adds course to Cart
bool Cart::addCourse(OnlineCourse* course) {
    if (isConfiremd) { // checks if Ture or False
        cout << "Cart is already confirmed. Cannot add more courses." << endl;
        return false;
    }
    if (numSelectedCourses >= MAX) {// Checks if its full
        cout << "Cart is full. Cannot add more courses." << endl;
        return false;
    }
    for (int i = 0; i < numSelectedCourses; i++) {
        if (selectedCourses[i]->operator==(*course)) { //comparing two objects/CourseName together using Operator ==
            cout << "Course is already in the cart." << endl;
            return false;
        }
    }
    selectedCourses[numSelectedCourses++] = course; // Passing the address of course to selectedCourses array
    cout << "Course added to cart." << endl;
    return true;
}
// Removes course From the Cart
bool Cart::removeCourse(string courseName) {
    if (isConfiremd) {// Checks if course already confirmed or not
        cout << "Cart is already confirmed. Cannot remove courses." << endl;
        return false;
    }

    // finds the course index
    int index = -1;
    for (int i = 0; i < numSelectedCourses; i++) {
        if (selectedCourses[i]->getCourseName() == courseName) {// Comparing two objects together on the spot
            index = i;
            break;
        }
    }

    //if course not found
    if (index == -1) {
        cout << "Course not found in cart." << endl;
        return false;
    }

    //Remove the course by shifting remaining elements
    for (int i = index; i < numSelectedCourses - 1; i++) { // From Top to Bottom
        selectedCourses[i] = selectedCourses[i + 1];
    }

    //Decrement the course count and clean up the last pointer
    selectedCourses[--numSelectedCourses] = nullptr; // Filling the gap left by the Removed Course and Set the last pointer to nullptr
    cout << "Course removed from cart." << endl;
    return true; // returns true if course was successfuly removed 
}
// Viewing Cart Contents
void Cart::viewCart() {
    if (numSelectedCourses == 0) { //Checks if its empty 
        cout << "Cart is empty." << endl;
    }
    else {
        cout << "Cart Contents:" << endl;
        
        double totalOriginalPrice = 0; // initializing the value
        double totalDiscountedPrice = 0;// initializing the value
       
        for (int i = 0; i < numSelectedCourses; i++) {

            //passing the original price and discoutedprice
            double originalPrice = selectedCourses[i]->getPrice();
            double discountedPrice = calculateDiscountedPrice(*selectedCourses[i]);

            cout << selectedCourses[i]->getCourseName() << ": Original Price $" << originalPrice << endl<< "Discounted Price $" << discountedPrice << endl;

            //calculating total price and discouted price
            totalOriginalPrice = totalOriginalPrice + originalPrice;
            totalDiscountedPrice = totalDiscountedPrice + discountedPrice;

        }
        cout << "Total Original Price: $" << totalOriginalPrice << endl;
        cout << "Total Discounted Price: $" << totalDiscountedPrice << endl;
    }
}
// Confirms the Cart
void Cart::confirmCart() {
    if (isConfiremd) {// false at the beginning 
        cout << "Cart is already confirmed." << endl;
    }
    else {
        isConfiremd = true;
        cout << "Cart confirmed. Proceeding to payment..." << endl;
    }

}

// Accessor Functions
int Cart::getNumSelectedCourses() {
    return numSelectedCourses;
}
// For Getting Courses
OnlineCourse* Cart::getCourse(int PrCourses) { //pointer to OnlineCourse
    if (PrCourses >= 0 && PrCourses < numSelectedCourses) {//ensures the index does not exceed the total number of courses currently selected
        return selectedCourses[PrCourses];//returns a pointer to a course stored in the Cart
    }
    return nullptr;//no course was found.
}