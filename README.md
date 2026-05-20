# Student Management System in C++

A console-based Student Management System developed using C++ and File Handling concepts. This project allows users to manage student records efficiently with features like adding, displaying, searching, updating, deleting, and analyzing student data.

The project stores student information permanently using binary files, making it useful for understanding real-time data storage and file operations in C++.

---

## Features

- Add new student records
- Display all student details
- Search student by ID
- Search student by Name
- Update student information
- Delete student records
- Count total students
- Calculate average marks
- Find highest scoring student
- Automatic grade calculation
- Binary file handling for permanent storage
- Menu-driven user interface

---

## Technologies Used

- **Programming Language:** C++
- **Concepts Used:**
  - Structures
  - Functions
  - File Handling
  - Binary Files
  - Conditional Statements
  - Loops
  - String Handling
  - CRUD Operations

---

## Project Structure

| Function | Purpose |
|---|---|
| `addStudent()` | Adds a new student record |
| `displayStudents()` | Displays all student details |
| `searchByID()` | Searches student using ID |
| `searchByName()` | Searches student using name |
| `updateStudent()` | Updates existing student data |
| `deleteStudent()` | Deletes student record |
| `countStudents()` | Counts total number of students |
| `averageMarks()` | Calculates average marks |
| `highestMarks()` | Displays top scoring student |
| `getGrade()` | Returns grade based on marks |

---

## How the System Works

1. User selects an option from the menu.
2. Student data is entered through the console.
3. Data is stored in a binary file named `students.dat`.
4. Users can:
   - View records
   - Search records
   - Modify records
   - Delete records
5. Additional statistics like average marks and top student are generated dynamically.

---

## Student Details Stored

Each student record contains:

- Student ID
- Student Name
- Student Age
- Student Marks
- Student Grade

---

## Grade Calculation

| Marks Range | Grade |
|---|---|
| 80 and above | A |
| 60 - 79 | B |
| Below 60 | C |

---

## Sample Menu Output

```text
===== Student Management System =====

1. Add Student
2. Display Students
3. Search by ID
4. Search by Name
5. Update Student
6. Delete Student
7. Count Students
8. Average Marks
9. Highest Marks
10. Exit

Enter choice:
```

---

## File Handling Used

The project uses binary file handling for storing data permanently.

### Files Used
- `students.dat` → Main database file
- `temp.dat` → Temporary file used during deletion

### File Modes Used
- `ios::binary`
- `ios::app`
- `ios::in`
- `ios::out`

---

## How to Run the Project

### Using Code::Blocks
1. Open Code::Blocks
2. Create a new C++ file
3. Copy and paste the source code
4. Save the file
5. Click **Build and Run**

### Using VS Code
1. Install MinGW compiler
2. Open project folder
3. Compile using:
```bash
g++ filename.cpp -o student
```

4. Run:
```bash
./student
```

---

## Learning Outcomes

This project helps beginners learn:

- File handling in C++
- Binary file operations
- Record management systems
- CRUD operations
- Menu-driven programming
- Data searching techniques
- Updating and deleting records
- Struct usage in C++

---

## Advantages of This Project

- Beginner-friendly
- Real-time data storage
- Easy to understand logic
- Useful academic mini project
- Demonstrates practical file handling
- Helps improve programming skills

---

## Future Enhancements

- Password authentication system
- GUI version using graphics
- Database integration using MySQL
- Sorting student records
- Attendance management
- Export records to CSV/PDF
- Student result analysis dashboard

---

## Author

**Suvedha M**  
1st Year CSE Student  
Sri Krishna College of Engineering and Technology

---

