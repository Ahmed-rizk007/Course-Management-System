# Course Management System (C++ OOP)

A modular, menu-driven Course Management System built in C++ demonstrating Object-Oriented Programming (OOP) principles, class aggregation, and multi-file project structure (`.h` and `.cpp` files).

## System Architecture

The system consists of **9 classes**, with `Course` serving as the central class aggregating the other components:

* **`Course`**: Central class linking course metadata with all related entities.
* **`Department`**: Manages department ID, name, and location.
* **`Professor`**: Handles professor assignment and detail updates.
* **`TeachingAssistant`**: Manages TA assignment and info updates.
* **`CourseSchedule`**: Manages course scheduling and links to `Room`.
* **`Room`**: Stores classroom details and capacity.
* **`Syllabus`**: Handles uploading and editing course syllabus content and duration.
* **`CourseMaterial`**: Manages uploading and deleting course materials (PDF, Word, etc.).
* **`CourseFeedback`**: Collects and displays student ratings and comments.

## How to Compile & Run

### Using PowerShell (Windows)
```powershell
g++ (ls *.cpp) -o main
.\main.exe
