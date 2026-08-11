# Custom String Class in C++

## 📌 Project Overview

This mini project implements a **custom String class in C++** without using the built-in `std::string` class.

The project demonstrates how strings can be created and managed using **dynamic memory allocation**, along with the implementation of several **constructors, a copy constructor, destructor, and operator overloading**.

It is designed to provide a better understanding of how string operations work internally and how C++ supports object-oriented programming through operator overloading.

---

## 🎯 Objectives

The main objectives of this project are:

* To understand the implementation of a custom string class.
* To practice dynamic memory allocation using `new` and `delete[]`.
* To understand constructors and copy constructors.
* To implement a destructor for proper memory management.
* To learn operator overloading in C++.
* To perform string concatenation and comparison.
* To access individual characters using the subscript operator.
* To understand lexicographical string comparison.

---

## ✨ Features

The custom `String` class provides the following functionality:

### 1. Default Constructor

Creates an empty string.

```cpp
String s;
```

### 2. Copy Constructor

Creates a new string object by copying another `String` object.

```cpp
String s2(s1);
```

### 3. C-String Constructor

Creates a `String` object from a character array.

```cpp
String s("Hello");
```

### 4. Length-Based Constructor

Creates a string using the first `n` characters of a character array.

```cpp
String s("Hello", 2);
```

Output:

```text
He
```

### 5. Substring Constructor

Creates a string starting from a specified index for a specified number of characters.

```cpp
String s("Hello", 1, 3);
```

Output:

```text
ell
```

### 6. Repeated Character Constructor

Creates a string containing the same character repeated `n` times.

```cpp
String s(5, 'A');
```

Output:

```text
AAAAA
```

### 7. Concatenation Operator `+`

Combines two `String` objects.

```cpp
String s3 = s1 + s2;
```

### 8. Assignment Operator `=`

Copies the contents of one `String` object into another.

```cpp
s3 = s1;
```

### 9. Equality Operator `==`

Checks whether two strings are equal.

```cpp
if(s1 == s2)
```

### 10. Comparison Operators `<` and `>`

Performs lexicographical comparison between two strings.

```cpp
if(s1 < s2)
```

### 11. Subscript Operator `[]`

Allows access and modification of individual characters.

```cpp
s1[0] = 'e';
cout << s1[0];
```

### 12. Length Function

Returns the length of the string.

```cpp
cout << s1.length();
```

### 13. Display Function

Displays the contents of the string.

```cpp
s1.display();
```

### 14. Destructor

Releases dynamically allocated memory when a `String` object is destroyed.

---

## 🛠️ Concepts Used

This project demonstrates several important C++ concepts:

* Object-Oriented Programming
* Classes and Objects
* Constructors
* Copy Constructor
* Destructor
* Dynamic Memory Allocation
* Character Arrays
* Pointers
* References
* `const` Member Functions
* Operator Overloading
* Deep Copy
* Lexicographical Comparison
* Memory Management

---

## 📂 Project Structure

```text
custom-string-class-cpp/
│
├── String.cpp
├── README.md
└── .gitignore
```

---

## 💻 Example

```cpp
String s1("Embedded ");
String s2("Systems");

String s3;

s3 = s1 + s2;

s3.display();
```

### Output

```text
Embedded Systems
```

---

## 🔍 Sample Operations

The program demonstrates:

```text
s1: embedded
s2: Systems
s3: Embedded Systems
He
ell
AAAAA

Same
Not Same

e
m

Length of s1: 9
Length of s2: 7
Length of s3: 16
```

*The exact output depends on the operations performed in `main()`.*

---

## ⚙️ Compilation and Execution

### Using g++

Compile the program:

```bash
g++ String.cpp -o String
```

Run the program:

### Linux / macOS

```bash
./String
```

### Windows

```bash
String.exe
```

---

## 📚 Learning Outcome

Through this project, I learned how to implement a basic string class from scratch and manage dynamically allocated memory manually.

The project also helped me understand how **operator overloading** can make user-defined classes behave similarly to built-in data types.

In particular, implementing operators such as `+`, `=`, `==`, `<`, `>`, and `[]` provides practical experience with C++ object-oriented programming and class design.

---

## 🚀 Future Improvements

The project can be extended by implementing additional string operations such as:

* `!=` operator
* `<=` and `>=` operators
* `+=` operator
* String insertion
* String deletion
* Character searching
* Substring searching
* String reversal
* Uppercase and lowercase conversion
* Input operator `>>`
* Output operator `<<`

---

## 👨‍💻 Author

C.Varun Kumar Reddy

This project was developed as a C++ mini project for practicing **Object-Oriented Programming, operator overloading, and dynamic memory management**.
