## C Calculator Project

### About Project
This is a simple calculator program made using C language.
In this project, I created a menu-driven calculator where users can perform:
- Addition
- Subtraction
- Multiplication
- Division
- Exit option

### My Approach
I created this program using:
- while loop for continuous execution
- switch case for selecting operations
- if-else conditions for validation and error handling

First, I display a menu and take the user's choice.
According to the selected option, the program takes two numbers from the user and performs the required calculation.

### Features
- Simple menu-based interface
- Supports decimal values using double data type
- Handles division by zero error
- Invalid choice handling

### Current Issue / Future Modification
Currently, one problem exists:
- If the user enters a float value or special characters while selecting the choice (example: 1.5, abc), the program flow gets disturbed.
- Extra unwanted characters like `.`, symbols, or invalid input can remain in the input buffer and affect the next input.

### Future Improvements
I will modify the input handling part to:
- Validate user input properly
- Accept only integer values for menu choice
- Prevent invalid characters from affecting the program flow
- Make the calculator more user-friendly

### Technologies Used
- Language: C
- Compiler: GCC
- IDE: VS Code

### How to Run
1. Compile the program using GCC compiler.
2. Run the executable file.
3. Select operation from the menu.
4. Enter two numbers to get the result.

### Author
Mohit Parmar
   
