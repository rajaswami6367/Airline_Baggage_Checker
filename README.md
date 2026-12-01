✈️ Airline Baggage Checker

About the Project

Airline Baggage Checker is a simple C++ console-based project that calculates excess baggage fees based on a passenger's allowed baggage weight and actual baggage weight.

Features

- Enter passenger details (Name and Passenger ID).
- Select travel class.
- Enter allowed baggage weight.
- Enter baggage weight and dimensions.
- Calculate excess baggage weight.
- Calculate excess baggage fee.

Technologies Used

- C++
- Object-Oriented Programming (OOP)
- Header Files
- Classes and Objects
- Friend Functions
- Constructor
- this Pointer

Fee Calculation

- If baggage weight is within the allowed limit, no extra fee is charged.
- If baggage exceeds the allowed weight, an extra fee of ₹500 per kg is calculated.

Project Structure

- "main.cpp" – Main program and execution.
- "passenger.h" – Passenger class declaration.
- "passenger.cpp" – Passenger class implementation.
- "baggage.h" – Baggage class declaration.
- "baggage.cpp" – Baggage class implementation.

How to Run

Compile the project:

g++ main.cpp passenger.cpp baggage.cpp -o airline

Run the program:

./airline

On Windows:

airline.exe

Author

Raja Swami

B.Tech – Computer Science and Engineering