# 🧮 C++ Advanced Calculator

A **console-based Advanced Calculator** built using **C++** that performs various mathematical operations such as addition, subtraction, multiplication, division, power calculation, and square root operations.

The calculator also maintains a **history of calculations**, implements **input validation**, and provides a **clean formatted output**.

This project demonstrates strong understanding of:

* C++ programming
* Functions and modular design
* Error handling
* Mathematical operations
* STL containers

---

# 📌 Project Overview

The **Advanced C++ Calculator** is a menu-driven application that allows users to perform multiple mathematical operations.
The program ensures that the user enters valid input and prevents common runtime errors such as **division by zero**.

It also stores each calculation in a **history list**, which the user can view anytime during the program execution.

---

# ✨ Features

✔ Addition
✔ Subtraction
✔ Multiplication
✔ Division
✔ Power Calculation
✔ Square Root Calculation
✔ Input Validation
✔ Calculation History
✔ Clean Output Formatting

---

# 🛠 Technologies Used

* **Programming Language:** C++
* **Concepts Used:**

  * Functions
  * STL (vector)
  * Input Validation
  * Mathematical Functions
  * String Formatting
  * Error Handling

---

# 📂 Project Structure

```
Calculator-Project
│
├── calculator.cpp
├── README.md
└── screenshots
    └── calculator_output.png
```

---

# 📚 Header Files Used

The project uses several C++ header files to provide different functionalities.

### `<iostream>`

Used for **input and output operations**.

Example:

```
cout << "Enter a number:";
cin >> num;
```

---

### `<vector>`

Used to create **dynamic arrays**.

In this project, it stores the **calculation history**.

```
vector<string> history;
```

---

### `<string>`

Used for handling **text data**.

Example:

```
string record;
```

---

### `<limits>`

Used to handle **input validation and buffer clearing**.

```
cin.ignore(numeric_limits<streamsize>::max(), '\n');
```

---

### `<cmath>`

Provides **mathematical functions**.

Used functions:

```
pow()
sqrt()
```

---

### `<sstream>`

Used for **string formatting and conversion**.

```
stringstream ss;
```

---

### `<iomanip>`

Used to format output numbers.

```
cout << fixed << setprecision(2);
```

---

# ⚙️ Program Workflow

1. Program starts and displays a **menu**
2. User selects an operation
3. User enters numbers
4. Program performs the calculation
5. Result is displayed
6. Calculation is saved in **history**
7. User can view history or exit program

---

# 📊 Example Output

```
=================================
        C++ CALCULATOR
=================================
1. Addition
2. Subtraction
3. Multiplication
4. Division
5. Power
6. Square Root
7. Show History
8. Exit
```

History Example:

```
2 + 3 = 5
sqrt(5) = 2.24
5 ^ 2 = 25
```

---

# ⚠️ Error Handling

The program prevents the following errors:

* Invalid numeric input
* Invalid menu choice
* Division by zero
* Square root of negative numbers

---

# 🚀 Future Improvements

This project can be enhanced by adding:

* Scientific calculator functions
* File-based history storage
* Graphical User Interface (GUI)
* Trigonometric functions (sin, cos, tan)
* Logarithmic calculations

---

# 📸 Screenshots

You can add screenshots of the program output here.

Example:

```
screenshots/calculator_output.png
```

---

# 👨‍💻 Author

**Sumit Kumar**

🎓 BCA Student
💻 Aspiring Software Engineer

Skills:guit

* C++
* Python
* Java
* HTML
* CSS
* Full Stack Development

---

# ⭐ Support

If you like this project, please **give it a star ⭐ on GitHub**.
