# Telecom Billing System (C Project)

A modular command-line application written in C to manage telecom customers, calculate their bills based on usage, and track payment statuses. 

This project was developed as part of a university C programming course, focusing on clean architecture, dynamic memory management, and cross-platform compatibility.

## ✨ Features

*   **Customer Management (CRUD):** Add, view, edit, and delete customers.
*   **Dynamic Memory Allocation:** Uses `malloc` and `realloc` to handle an arbitrary number of customers without fixed array limits.
*   **Automated Billing:** Calculates the bill amount automatically based on minutes used.
*   **Payment Tracking:** Mark bills as "Paid" or "Unpaid".
*   **Search Functionality:** Case-insensitive search for customers by name.
*   **Data Persistence:** Saves all customer data securely to a binary file (`customers.dat`) and loads it upon startup, ensuring data is not lost when the program closes.
*   **Modular Design:** Clean separation of concerns using multiple `.c` and `.h` files.

## 📁 Project Structure

```
c-project-billing-system/
├── CMakeLists.txt          # Build configuration
├── .gitignore
├── .gitattributes          # Ensures consistent line endings (LF/CRLF) across macOS/Windows
├── include/                # Header files
│   ├── billing.h
│   ├── customer.h
│   └── file_io.h
└── src/                    # Source files
    ├── main.c              # Entry point and UI menu
    ├── billing.c           # Billing calculation logic
    ├── customer.c          # Customer CRUD operations
    └── file_io.c           # File read/write operations
```
## 🛠️ Prerequisites

To build and run this project, you need:
```
    CMake (Version 3.10 or higher)

    A C Compiler (e.g., gcc, clang, or MSVC)

    Optional: An IDE like VS Code or Zed.
```
🚀 How to Build and Run

This project uses CMake, making it easy to build on both macOS/Linux and Windows.
On macOS / Linux

Open your terminal in the project root directory and run:

```
# 1. Create a build directory
mkdir build
cd build

# 2. Generate build files
cmake ..

# 3. Compile the project
make

# 4. Run the application
./billing
```

💾 Data Storage

Upon exiting the program, all data is saved automatically to customers.dat in the build directory. If you wish to reset the system and start with an empty database, simply delete this file.
