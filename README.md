 Simple File-Based Login & Registration System (C++)

📌 Overview

I developed this project to implement a basic user registration and login system using C++ file handling. The system stores user credentials in text files and verifies them during login.

This project demonstrates how file operations can be used for simple authentication without a database.

 Features
- User Registration
- Duplicate Username Checking
- Secure Login Verification
- File-Based Data Storage
- Simple Console Interface

Technologies Used
- C++
- File Handling ("fstream")
- Basic Input/Output

How It Works

 Registration

- I take a username and check if a file with that name already exists.
- If it exists, registration is denied.
- Otherwise, I create a new file ("username.txt") and store:
  - Username
  - Password

Login
- I check if the username file exists.
- If it exists, I read stored credentials.
- I compare them with user input:
  - If matched → Login successful
  - If not → Error message

 File Structure

- Each user has a separate file:

username.txt

- File contains:

username
password

---
How to Run

1. Compile the program:

g++ main.cpp -o login

2. Run the executable:

./login

3. Choose:

1 → Register
2 → Login

 

.
