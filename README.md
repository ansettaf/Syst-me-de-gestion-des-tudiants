# 🎓 Student Management System (CLI in C)

## 📌 Overview
This is a **low-level Student Management System** built in **C** using only basic concepts like `struct`, `file handling`, and `stdio`.  
It allows storing, retrieving, updating, and deleting student records via a simple **Command-Line Interface (CLI)**.

## ✨ Features
- ➕ Add a new student
- 📖 Display all students
- 🔍 Search student by ID
- ✏️ Update student details
- ❌ Delete student record
- 💾 Persistent storage using file system (`students.txt`)

## 🛠️ Technologies Used
- **C Programming Language**
- **Structs & File Handling**
- **GCC Compiler**

## 🚀 How to Run
```bash
# Compile the program
gcc student.c -o student

# Run the program
./student
```

## 📂 File Structure
```
├── student.c       # Main source code
├── students.txt    # Storage file (auto-created)
└── README.md       # Project documentation
```

## 📸 Sample Output
```
===== 🎓 Student Management System =====
1. Add Student
2. Display Students
3. Search Student
4. Update Student
5. Delete Student
6. Exit
Choose an option: 1
Enter ID: 101
Enter Name: Alice
Enter Age: 20
Enter Grade (A-F): A
✅ Student added successfully!
```

## 💡 Why This Project?
This project demonstrates **mastery of low-level C programming**:
- Strong understanding of **data structures**
- Ability to manage **persistent data storage**
- Hands-on experience with **file handling & binary I/O**

It’s a great project for:
- Students learning C programming fundamentals
- Recruiters evaluating system-level programming skills
- Anyone wanting a simple but real-world **CLI system**

---
👨‍💻 Developed with ❤️ using **pure C**
