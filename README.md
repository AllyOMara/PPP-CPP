<div align="center">

# Programming Principles And Practice Using C++
##### "Often, a problem is only fully understood through the process of programming a solution for it."<br><br>
Contains solutions to selected programming tasks, including those labelled as "Try This", "Drill", and "Exercises".

[![C++](https://img.shields.io/badge/c++-%2300599C.svg?style=for-the-badge&logo=c%2B%2B&logoColor=white)]()
[![PPP-CPP](https://img.shields.io/badge/PPP--CPP-68A3D6.svg?style=for-the-badge&logo=none)](https://www.amazon.com.au/Programming-Principles-Practice-Using-C/dp/0321992784/ref=tmm_pap_swatch_0)
______________________
</div>
<br>

> [!IMPORTANT]
> Please add [std_lib_facilities.h](https://github.com/AllyOMara/PPP-CPP/blob/main/Libraries%20or%20Header%20Files/std_lib_facilities.h) or [other header files](https://github.com/AllyOMara/PPP-CPP/tree/main/Libraries%20or%20Header%20Files) into the desired directory (Ch_02, Ch_03, etc.) to compile files.
<br>

## Chapters
[Chapter 02 - Hello, World!](https://github.com/AllyOMara/PPP-CPP/tree/main/Chapters/Ch_02)
- Compilation
- Hello, World!
- Output (cout)

[Chapter 03 - Objects, Types, and Values](https://github.com/AllyOMara/PPP-CPP/tree/main/Chapters/Ch_03)
- Input (cin)
- Variables
- Types (string, int, double, char, bool)
- Operations (+, *, etc.)
- Objects
- Type Safety (safe and unsafe conversions)

[Chapter 04 - Computation](https://github.com/AllyOMara/PPP-CPP/tree/main/Chapters/Ch_04)
- constexpr
- Operators (logic, etc.)
- Conversions (e.g. int to double)
- Statements (if, switch, while, for)
- Functions (for organisation)
- Vector (traversing, growing, types, etc.)

[Chapter 05 - Errors](https://github.com/AllyOMara/PPP-CPP/tree/main/Chapters/Ch_05)
- Types of errors:
  - Compile-Time Errors (syntax, type, non-errors)
  - Link-Time and Run-Time Errors
  - Logic Errors
  - Range and Narrowing Errors
- Resolving Run-Time Errors (caller or callee deals with errors)
- Error Reporting (cerr, returning a 'bad' result indicator)
- Exceptions (throw, catch, handling bad input)
- Debugging and Testing
- Pre- and Post-Conditions

[Chapter 06 - Writing a Program](https://github.com/AllyOMara/PPP-CPP/tree/main/Chapters/Ch_06)
- Program Development (planning, drafting, writing, testing, etc.)
- Classes (Token and Token_stream classes)
- Grammars (for evaluating expressions)

[Chapter 07 - Completing A Program](https://github.com/AllyOMara/PPP-CPP/tree/main/Chapters/Ch_07)
- User Interface (basic CLI)
- Commenting
- Handling Errors (but not terminating the program)

[Chapter 08 - Technicalities: Functions, etc.](https://github.com/AllyOMara/PPP-CPP/tree/main/Chapters/Ch_08)
- Declarations and Definitions (variable, constant, fefault initialization)
- Header Files
- Scopes
- Functions:
  - Calls and Returns
  - Arguments (and argument checking, conversion)
  - Ways To Pass Arguments:
    - Pass-By-Value
    - Pass-By-Const-Reference (const Type& varName)
    - Pass-By-Reference (Type& varName)
- Stack Of Activation Record (i.e. Stack)
- constexpr Functions
- Global Variables
- Namespaces (defining, using declarations and directives)

[Chapter 09 - Technicalities: Classes, etc.](https://github.com/AllyOMara/PPP-CPP/tree/main/Chapters/Ch_09)
- User-Defined Types
- Classes
  - Members
  - Interface
  - Implementation (public: and private:)
  - Copying
  - Default constructors
  - const member functions
- Structs
  - Member functions
  - Constructors
- Enumerators
- Operator Overloading

[Chapter 10 - Input and Output Streams]()
- Files
  - Opening a file
  - Reading a file (structured and unstructured)
  - Writing to a file
- Input and Output
  - User-defined output operators
  - Error handling
  - Standard input loops
  - Reading a single value
<br><br>


## Notable Implementations

### [Rock, Paper, Scissors](https://github.com/AllyOMara/PPP-CPP/blob/main/Chapters/Ch_04)<br>
Implementation of the classic game Rock, Paper, Scissors.<br>
Retains the score of the computer and the user, terminating when the<br>
user wishes<br>
and displaying the result (who won, total points, etc).<br>
See exercise_10.cpp<br>
#### Key Implementations
- Switch statements.<br>
- Descriptive comments (to make sections clearer).<br>


### [Number Guessing Game](https://github.com/AllyOMara/PPP-CPP/blob/main/Chapters/Ch_04)<br>
The user thinks of a number and the computer tries to guess it.<br>
Uses a binary-search-like algorithm to find the user's number.<br>
See exercise_4.cpp<br>
#### Key Implementations
- Binary search style implementation.<br>
- Dynamic for all user inputs (within 1 to 100).<br>


### [Bulls And Cows Game](https://github.com/AllyOMara/PPP-CPP/blob/main/Chapters/Ch_05)<br>
Implementation of the code-breaking mind / paper and pencil game<br>
(also known as cows and bulls or pigs and bulls).<br>
Player guesses a randomly generated four-digit code.<br>
See exercise_12.cpp<br>
#### Key Implementations
- Uses seeds to generate different codes.<br>
- Includes error checking.<br>
- Uses throw / catch statements.<br>


### [Calculator](https://github.com/AllyOMara/PPP-CPP/blob/main/Chapters/Ch_07)<br>
Simple calculator implementation.<br>
Operations / features include: basic arithmetic (+, *, etc.); basic functions<br>
(sqrt and pow); user-defined variables and constants; and basic<br>
pre-defined constants (e.g. pi and e).<br>
See exercise_6.cpp<br>
#### Key Implementations
- Classes (Token, Token_stream).<br>
- Constants (e.g. const char number = '8';) (avoids magic constants).<br>
- Error handling (throw, catch, clean_up_mess()).<br>
<br><br>


## References
Some useful resources on learning the C++ programming language can be found below.
- [Programming: Principles and Practice Using C++ *2nd Ed* by Bjarne Stroustrup](https://www.amazon.com.au/Programming-Principles-Practice-Using-C/dp/0321992784/ref=tmm_pap_swatch_0)<br><br>
- [C++ Primer *5th Ed* by Stanley Lippman, Josée Lajoie, and Barbara Moo](https://www.amazon.com.au/C-Primer-Stanley-B-Lippman/dp/0321714113)<br><br>
- [The C++ Programming Language *4th ed* by Bjarne Stroustrup](https://www.amazon.com.au/Stroustrup-C-Programm-Lang_p4-Bjarne/dp/0321958322/ref=sr_1_3?crid=VRM8731ZHVDU&dib=eyJ2IjoiMSJ9._l8alwdo9EVqos16BDMj8rGOI522KXoNhcEUciQIgnEw9Vyu95im5WfR-uZuEkqcI5yguVt_mf4ozHxdMj7jwGN6kCH3edQxFQZQDzksjQpVJEVGeihb-56n8us2HqgJcH7si-i4qoNgznFkPGBiGkxSpqzbNzpsycUtc0cLelYscvITCLgGKdBmeoVpwzLVbfte449BJfy0BC_bksflsMn-i0KhkzmmcjEJiIAHDcX-6Z8CVx1QiXVg3Qt-F8tZqIxLsRq3MDLLVTAcerfdYpzsvG1UzGoOyWc1Obcf57M.YsRNCYaUiPaK3ez8AlfIRS32GmC0pfJ8pI1Zh3lTbFQ&dib_tag=se&keywords=The+C%2B%2B+Programming+Language+%284th+Edition%29&qid=1794960626&sprefix=the+c+programming+language+4th+edition+%2Caps%2C258&sr=8-3)
