#pragma once
#include "OnlineCourse.h"

// Template function to calculate the discounted price of any course.
template <typename T>
double calculateDiscountedPrice(T& course) {//operate on objects/courses of any type
    double discount = course.getPrice() * (course.getDiscountRate() / 100);
    return course.getPrice() - discount;
}
