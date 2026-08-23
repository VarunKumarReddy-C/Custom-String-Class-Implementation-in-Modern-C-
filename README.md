# Custom String Class in C++

## 📌 Project Overview

This project implements a **custom String class in C++** without using the built-in `std::string` class.

The `String` class manages character data using **dynamic memory allocation** and demonstrates important C++ concepts such as constructors, copy constructors, destructors, deep copying, operator overloading, and memory management.

The project also implements different string comparison operators and stream operators to make the custom `String` class behave similarly to a built-in data type.

---

## 🎯 Objectives

The main objectives of this mini project are:

* Understand how strings can be implemented using character arrays.
* Learn dynamic memory allocation using `new` and `delete[]`.
* Implement constructors and a copy constructor.
* Understand deep copying of dynamically allocated data.
* Implement a destructor for proper memory management.
* Practice operator overloading in C++.
* Implement string concatenation and comparison.
* Access and modify individual characters using `[]`.
* Overload input and output stream operators.
* Understand lexicographical comparison between strings.

---

## ✨ Features

The custom `String` class supports the following operations.

### 🔹 Constructors

The project contains multiple constructors:

#### 1. Default Constructor

Creates an empty string.

```cpp
String s;
```

#### 2. Copy Constructor

Creates a new object by making a deep copy of another `String` object.

```cpp
String s2(s1);
```

#### 3. C-String Constructor

Creates a `String` object from a character array.

```cpp
String s("Hello");
```

#### 4. Length-Based Constructor

Creates a string using the first `n` characters of a C-style string.

```cpp
String s("Hello", 2);
```

Output:

```text
He
```

#### 5. Substring Constructor

Creates a string starting from a specified index and copies `n` characters.

```cpp
String s("Hello", 1, 3);
```

Output:

```text
ell
```

#### 6. Repeated Character Constructor

Creates a string containing the same character `n` times.

```cpp
String s(5, 'A');
```

Output:

```text
AAAAA
```

---

## 🔧 Operator Overloading

The project implements several operators.

| Operator | Purpose                                                |
| -------- | ------------------------------------------------------ |
| `+`      | Concatenates two strings                               |
| `=`      | Assigns one string to another                          |
| `==`     | Checks whether two strings are equal                   |
| `!=`     | Checks whether two strings are different               |
| `<`      | Checks whether one string is lexicographically smaller |
| `>`      | Checks whether one string is lexicographically greater |
| `<=`     | Checks whether one string is smaller or equal          |
| `>=`     | Checks whether one string is greater or equal          |
| `[]`     | Accesses or modifies an individual character           |
| `>>`     | Takes string input from the user                       |
| `<<`     | Displays a string using `cout`                         |

---

## 🧠 Dynamic Memory Management

The class stores the string using a dynamically allocated character array:

```cpp
char *s;
```

Memory is allocated according to the required string length:

```cpp
s = new char[len + 1];
```

The additional character is used to store the null terminator:

```cpp
s[len] = '\0';
```

The destructor releases the allocated memory:

```cpp
~String()
{
    delete[] s;
}
```

This demonstrates manual memory management in C++.

---

## 📝 Input and Output

The `>>` and `<<` operators are overloaded to allow the custom `String` class to work with standard input and output.

### Input

```cpp
String s;
cin >> s;
```

### Output

```cpp
cout << s;
```

The program also provides a `display()` function:

```cpp
s.display();
```

---

## 🔍 String Comparison

The class performs **lexicographical comparison** between two strings.

For example:

```cpp
String s1("Apple");
String s2("Banana");

if(s1 < s2)
    cout << "s1 is smaller";
```

The comparison is performed character by character using their character values.

The following comparison operators are supported:

```text
<
>
<=
>=
==
!=
```

---

## 🔗 String Concatenation

Two strings can be combined using the overloaded `+` operator.

```cpp
String s1("Embedded ");
String s2("Systems");

String s3;

s3 = s1 + s2;
```

Output:

```text
Embedded Systems
```

---

## 🔤 Character Access

The `[]` operator allows individual characters to be accessed and modified.

```cpp
String s1("Embedded");

s1[0] = 'e';

cout << s1[0];
```

Output:

```text
e
```

---

## 📏 Finding String Length

The `length()` function returns the number of characters in the string.

```cpp
cout << s1.length();
```

---

## 💻 Sample Program

```cpp
String s1("Embedded ");
String s2("Systems");
String s3;

s3 = s1 + s2;

cout << "String: " << s3 << endl;
cout << "Length: " << s3.length() << endl;
```

### Sample Output

```text
String: Embedded Systems
Length: 16
```

---

## 🛠️ Technologies Used

* **Language:** C++
* **Programming Paradigm:** Object-Oriented Programming
* **Compiler:** GCC / G++
* **Memory Management:** Dynamic Memory Allocation

---

## 📚 C++ Concepts Demonstrated

This project provides practical implementation of:

* Classes and Objects
* Encapsulation
* Constructors
* Constructor Overloading
* Copy Constructor
* Destructor
* Pointers
* Dynamic Memory Allocation
* Deep Copy
* References
* `const` Member Functions
* Operator Overloading
* Friend Functions
* Character Arrays
* String Manipulation
* Lexicographical Comparison
* Input/Output Stream Overloading
* Memory Management

---

## 📂 Project Structure

```text
custom-string-class-cpp/
│
├── String.cpp      # Main C++ source code
├── README.md       # Project documentation
└── .gitignore      # Git ignored files
```

---

## ⚙️ How to Compile and Run

### Step 1: Clone the repository

```bash
git clone https://github.com/YOUR_USERNAME/custom-string-class-cpp.git
```

### Step 2: Navigate to the project

```bash
cd custom-string-class-cpp
```

### Step 3: Compile

```bash
g++ String.cpp -o String
```

### Step 4: Run

#### Linux / macOS

```bash
./String
```

#### Windows

```bash
String.exe
```

---

## ⌨️ Example Input

```text
Enter String
Hello
```

### Example Output

```text
Hello
Hello
s1:embedded
s2:Systems
s3:Embedded Systems
He
ell
AAAAA
...
```

The remaining output depends on the comparison results performed by the program.

---

## 🚀 Future Improvements

The project can be further extended by implementing:

* `+=` operator
* `insert()` function
* `erase()` function
* `find()` function
* `replace()` function
* String reversal
* Case conversion
* Character search
* Bounds checking for `[]`
* Support for strings containing spaces using `getline()`
* Separate header and implementation files
* Unit testing

---

## 🎓 Learning Outcome

This mini project helped develop a practical understanding of how a basic string class can be implemented internally without relying on `std::string`.

It provides hands-on experience with **dynamic memory management, object-oriented programming, deep copying, constructors, destructors, friend functions, and operator overloading**.

The project demonstrates how user-defined classes can be designed to provide intuitive operations similar to built-in C++ types.

---

## 👨‍💻 Author

**C. Varun Kumar Reddy**

C++ Mini Project — Custom String Class Implementation

---

## 📜 License

This project is created for educational and learning purposes.
