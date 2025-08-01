# Library Management System

![C](https://img.shields.io/badge/c-%2300599C.svg?style=for-the-badge&logo=c&logoColor=white)
![Status](https://img.shields.io/badge/Status-Active-brightgreen?style=for-the-badge)
![Version](https://img.shields.io/badge/Version-1.0-blue?style=for-the-badge)

A comprehensive console-based **Library Management System** implemented in C programming language. This system provides essential functionality for managing book records using dynamic memory allocation and linked list data structures, ensuring efficient memory usage and scalable performance.

## 🚀 Features

### Current Functionality
- **📚 Add Books**: Register new books with unique ID, author name, and book title
- **🗑️ Delete Books**: Remove books from the system using their unique ID
- **📋 Display All Books**: View all registered books in a formatted table layout
- **🔍 Safe Input Handling**: Protected against buffer overflow attacks with custom input validation
- **💾 Dynamic Memory Management**: Efficient memory allocation and deallocation with proper cleanup
- **🛡️ Error Handling**: Comprehensive error checking for memory allocation and user input

### System Architecture
- **Data Structure**: Singly linked list implementation for optimal memory usage
- **Memory Management**: Dynamic allocation with malloc() and proper cleanup on exit
- **Input Validation**: Robust input handling with sscanf() and custom readLine() function
- **User Interface**: Menu-driven console application with intuitive navigation

## 🏗️ System Design

### Data Structure
```c
typedef struct book {
    int id;                    // Unique book identifier
    char author[MAX];          // Author name (max 30 characters)
    char BookName[MAX];        // Book title (max 30 characters)
    struct book *link;         // Pointer to next node
} book;
```

### Core Functions
| Function | Description | Parameters |
|----------|-------------|------------|
| `addBook()` | Adds a new book to the library | None |
| `deleteBook()` | Removes a book by ID | None |
| `displayBooks()` | Shows all books in formatted table | None |
| `readLine()` | Safe input reading with buffer protection | `char *buf, size_t len` |

## 📋 Requirements

### System Requirements
- **Operating System**: Windows, Linux, macOS
- **Compiler**: GCC 4.9+ or any C99 compatible compiler
- **Memory**: Minimum 1MB RAM (for basic operations)
- **Storage**: Minimal disk space required

### Development Tools
- **Recommended IDE**: Visual Studio Code, Code::Blocks, Dev-C++
- **Compiler**: GCC (GNU Compiler Collection)
- **Debugger**: GDB (GNU Debugger) - optional

## 🛠️ Installation & Setup

### Prerequisites
Ensure you have a C compiler installed on your system:

#### Windows
1. **Install MinGW-w64**:
   ```bash
   # Download from: https://www.mingw-w64.org/downloads/
   # Or use Chocolatey:
   choco install mingw
   ```

2. **Install Visual Studio Code** (recommended):
   ```bash
   # Download from: https://code.visualstudio.com/
   # Install C/C++ extension by Microsoft
   ```

#### Linux (Ubuntu/Debian)
```bash
sudo apt update
sudo apt install build-essential
sudo apt install gcc
```

#### macOS
```bash
# Install Xcode Command Line Tools
xcode-select --install

# Or install via Homebrew
brew install gcc
```

### Compilation & Execution

1. **Clone or Download** the source code:
   ```bash
   git clone <your-repository-url>
   cd library-management-system
   ```

2. **Compile the program**:
   ```bash
   gcc -o library_system main.c -std=c99 -Wall -Wextra
   ```

3. **Run the executable**:
   ```bash
   # Windows
   ./library_system.exe
   
   # Linux/macOS
   ./library_system
   ```

### Alternative Compilation Options
```bash
# Debug mode with symbols
gcc -g -o library_system main.c -std=c99 -Wall -Wextra

# Release mode with optimization
gcc -O2 -o library_system main.c -std=c99 -Wall -Wextra

# With additional warnings
gcc -o library_system main.c -std=c99 -Wall -Wextra -Wpedantic
```

## 🖥️ Usage Guide

### Running the Application
When you start the program, you'll see the main menu:

```
Menu:
1. Add New Book
2. Delete Book
3. Display All Books
4. Exit
Enter your choice: 
```

### Operations Guide

#### 1. Adding a New Book
- Select option `1` from the main menu
- Enter the book name when prompted
- Enter the author name
- Set a unique ID for the book
- The book will be added to the beginning of the list

#### 2. Deleting a Book
- Select option `2` from the main menu
- Enter the book ID you want to delete
- If found, the book details will be displayed and removed
- If not found, you'll receive a "Book not found" message

#### 3. Displaying All Books
- Select option `3` from the main menu
- All books will be displayed in a formatted table:
  ```
  Book Name                      Author                         Id
  ----------------------------------------------------------------
  Introduction to Algorithms     Thomas H. Cormen               101
  Clean Code                     Robert C. Martin               102
  ```

#### 4. Exiting the Program
- Select option `4` to safely exit
- All allocated memory will be automatically freed

## 🔧 Code Structure

### File Organization
```
library-management-system/
├── main.c                 # Main program file
├── README.md             # This documentation
├── .gitignore           # Git ignore file
└── screenshots/         # Application screenshots (optional)
```

### Key Code Sections

#### Memory Management
```c
// Safe memory allocation
book *newBook = malloc(sizeof *newBook);
if (!newBook) {
    printf("Memory allocation failed\n");
    return;
}

// Proper cleanup on exit
while (head) {
    book *tmp = head->link;
    free(head);
    head = tmp;
}
```

#### Input Validation
```c
static int readLine(char *buf, size_t len) {
    if (fgets(buf, (int)len, stdin) == NULL)
        return 0;
    buf[strcspn(buf, "\n")] = '\0';  // Remove newline
    return 1;
}
```

## 🚧 Future Enhancements

### Planned Features
- [ ] **File Persistence**: Save/load library data to/from files
- [ ] **Search Functionality**: Search books by title, author, or ID
- [ ] **Book Issuing System**: Track book loans and returns
- [ ] **User Management**: Manage library members and staff
- [ ] **Fine Calculation**: Automatic late fee calculation
- [ ] **Report Generation**: Generate various library reports
- [ ] **Advanced Sorting**: Sort books by different criteria
- [ ] **Database Integration**: Connect to SQLite or MySQL
- [ ] **GUI Interface**: Implement graphical user interface
- [ ] **Backup & Restore**: Data backup and recovery features

### Possible Extensions
- **Multi-threading**: Handle concurrent operations
- **Network Support**: Client-server architecture
- **Barcode Support**: Integrate barcode scanning
- **Book Categories**: Organize books by genres/subjects
- **Reservation System**: Allow book reservations
- **Statistics Dashboard**: Library usage analytics

## 🧪 Testing

### Test Cases
The system should be tested with the following scenarios:

1. **Valid Operations**:
   - Adding books with valid data
   - Deleting existing books
   - Displaying empty and populated lists

2. **Edge Cases**:
   - Adding books with maximum length names
   - Deleting from empty list
   - Invalid menu selections
   - Memory allocation failures

3. **Input Validation**:
   - Special characters in book names
   - Very long input strings
   - Empty input fields
   - Duplicate book IDs

### Sample Test Data
```c
// Test books for verification
Book 1: ID=101, Title="The C Programming Language", Author="Dennis Ritchie"
Book 2: ID=102, Title="Data Structures", Author="Mark Allen Weiss"
Book 3: ID=103, Title="Algorithms", Author="Robert Sedgewick"
```

## 🐛 Troubleshooting

### Common Issues

#### Compilation Errors
```bash
# Error: 'for' loop initial declarations are only allowed in C99 mode
# Solution: Use -std=c99 flag
gcc -std=c99 -o library_system main.c
```

#### Runtime Issues
- **Memory allocation failed**: Insufficient system memory
- **Segmentation fault**: Possible null pointer access
- **Invalid input**: Non-numeric input where numbers expected

#### Platform-Specific Issues
- **Windows**: Ensure MinGW is properly installed and in PATH
- **Linux**: Install build-essential package if missing
- **macOS**: Install Xcode command line tools

## 🤝 Contributing

### Development Setup
1. Fork the repository
2. Create a feature branch (`git checkout -b feature/new-feature`)
3. Make your changes
4. Test thoroughly
5. Commit your changes (`git commit -am 'Add new feature'`)
6. Push to the branch (`git push origin feature/new-feature`)
7. Create a Pull Request

### Coding Standards
- Follow C99 standard
- Use meaningful variable names
- Add comments for complex logic
- Maintain consistent indentation (4 spaces)
- Include error handling for all operations

### Pull Request Guidelines
- Ensure code compiles without warnings
- Test on multiple platforms if possible
- Update documentation for new features
- Include test cases for new functionality

## 📄 Technical Details

### Memory Complexity
- **Space Complexity**: O(n) where n is the number of books
- **Time Complexity**: 
  - Add: O(1) - insertion at head
  - Delete: O(n) - linear search required
  - Display: O(n) - traverse all nodes

### Safety Features
- **Buffer Overflow Protection**: Custom readLine() function
- **Memory Leak Prevention**: Proper cleanup on exit
- **Input Validation**: Comprehensive error checking
- **Null Pointer Checks**: Prevents segmentation faults

### Limitations
- No persistent storage (data lost on exit)
- Single-user system (no concurrent access)
- Limited to console interface
- Maximum string length of 30 characters
- No data backup mechanisms

## 📚 Learning Resources

### C Programming
- [The C Programming Language](https://en.wikipedia.org/wiki/The_C_Programming_Language) by Kernighan & Ritchie
- [C Programming Tutorial](https://www.tutorialspoint.com/cprogramming/)
- [GeeksforGeeks C Programming](https://www.geeksforgeeks.org/c-programming-language/)

### Data Structures
- [Linked Lists in C](https://www.geeksforgeeks.org/linked-list-set-1-introduction/)
- [Data Structures and Algorithms](https://www.coursera.org/specializations/data-structures-algorithms)

### Memory Management
- [Dynamic Memory Allocation in C](https://www.geeksforgeeks.org/dynamic-memory-allocation-in-c-using-malloc-calloc-free-and-realloc/)
- [Memory Management Best Practices](https://stackoverflow.com/questions/24891/c-memory-management)

## 🏆 Project Status

**Current Version**: 1.0  
**Status**: Active Development  
**Last Updated**: August 2025  
**Stability**: Stable for basic operations  

### Version History
- **v1.0**: Initial release with basic CRUD operations
- **v0.9**: Beta version with memory management
- **v0.5**: Alpha version with core functionality

## 🔗 Related Projects

- [Advanced Library Management in C++](https://github.com/example/advanced-library-cpp)
- [Library System with Database](https://github.com/example/library-db-system)
- [GUI Library Manager](https://github.com/example/gui-library-manager)

## 💡 Tips for Developers

### Best Practices
1. **Always check return values** from malloc() and other functions
2. **Free allocated memory** to prevent memory leaks
3. **Validate user input** before processing
4. **Use meaningful variable names** and comments
5. **Test edge cases** thoroughly

### Common Pitfalls
- Forgetting to free dynamically allocated memory
- Not checking for NULL pointers before dereferencing
- Buffer overflow in string operations
- Integer overflow in ID assignments

### Performance Tips
- Consider using hash tables for O(1) lookups in larger systems
- Implement binary search for sorted data
- Use memory pools for frequent allocations
- Profile your code to identify bottlenecks

---

**Note**: This is a educational project designed to demonstrate fundamental concepts in C programming, data structures, and software development. It serves as an excellent starting point for learning systems programming and can be extended with advanced features as needed.

For questions, suggestions, or contributions, please feel free to open an issue or submit a pull request!