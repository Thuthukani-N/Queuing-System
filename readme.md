# Queuing System in C++

A console-based queuing system written in C++ that manages both priority and general queues. Supports comma-separated input and interleaved output logic (2 priority, 1 general). Designed for clarity, modularity, and future extensibility.

## Features

- Dual queue management: Priority and General  
- Comma-separated input for batch additions  
- Interleaved output logic (2 priority, 1 general)  
- Modular and extensible code structure  
- Input validation and clean console interface  

## Project Structure

QueuingSystem/  
├── src/  
│   └── main.cpp  
├── README.md  
├── .gitignore  
└── LICENSE  

## How to Run

1. Clone the repository  
   `git clone https://github.com/Thuthukani-N/Queuing-System.git`  

2. Navigate to the source folder  
   `cd QueuingSystem/src`  

3. Compile the program  
   `g++ main.cpp -o queue`  

4. Run the program  
   `./queue`  

Make sure you have a C++ compiler installed (e.g., g++, clang). On Windows, you can use MinGW or MSYS2.

## Sample Interaction

MENU  
1. Create a queue  
2. Add to one of the queues  
3. Print combined queue  
4. Exit  

Enter your choice: 1  
Is the data of any priority? (y/n): y  
Enter comma-separated values to add: 10,20,30  

Enter your choice: 2  
Add to priority or general queue? (p/g): g  
Enter comma-separated values to add: 5,15  

Enter your choice: 3  
Combined queue output:  
10 20 5 30 15  

## Demo

![Screenshot](Screenshot%202025-11-08%20172957.png)  
Optional: Add a GIF or screenshot showing the menu and queue output.

## Roadmap

- ✅ Console-based queue logic  
- ✅ Comma-separated input handling  
- ❌ Web interface (Flask or Node.js)  
- ❌ Hosting for live demo  
- ❌ Unit tests and CI integration  

## License

This project is licensed under the MIT License.  
You can find the full license text at [opensource.org/licenses/MIT](https://opensource.org/licenses/MIT).

## Author

**Thuthukani N. Computer Science | Sol Plaatje University**  

## Future Vision

This project is intended to evolve into a hosted web application with a user-friendly interface. Stay tuned for updates or contribute via pull requests.
