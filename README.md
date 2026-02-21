It is a console-based application designed to demonstrate mastery of Object-Oriented Programming (OOP) principles—specifically inheritance, polymorphism, and encapsulation.

Project Core Purpose
The application acts as a marketplace and management tool for students. It allows them to browse different categories of courses, manage a shopping cart with simulated financial transactions, and maintain a permanent record of their enrolled classes and ratings.

Key Functional Requirements
Hierarchical Course Structure: A base class (OnlineCourse) defines the standard properties (price, duration, etc.), while specialized subclasses handle specific niches like Software, Languages, and Professional Development.

The "Student" & "Cart" Workflow:

Selection: Students can add up to three unique courses to a cart.

Validation: The system must check for duplicates and capacity limits.

Calculation: A standalone function calculates discounts before the final checkout.

Persistence: Once a payment is simulated, the courses move from the "Cart" to the "Student's Enrolled List."

Feedback Loop: Students can interact with their purchased courses by providing a rating (1-5), which dynamically updates the course's overall average rating.

Interactive Interface: A continuous loop (menu) that allows the user to navigate between viewing courses, managing their cart, and checking their student profile without the program closing prematurely.

Technical Goals
The primary goal of this project is to implement Pure Virtual Functions (making the base class abstract) and to ensure Data Hiding (private members in the Student class), forcing the developer to use proper "Getters" and "Setters" to handle sensitive information.
