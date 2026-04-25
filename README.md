# Subscriber-Management-Messaging-System-C-Language-
I developed a modular communication and registry system in C to manage subscriber data and messaging logs. The project features data persistence, saving all information into external text files to ensure data is maintained between sessions.
This is a simple, modular program written in C to manage a database of subscribers and their messages. 

I created this project to practice core programming concepts like data structures, file handling, and modular code organization.

## What it does
- **Subscriber Registry:** Add or remove subscribers from the system.
- **Messaging:** Send messages between subscribers and store them.
- **Data Persistence:** All information is saved in text files (`abonados.txt` and `mensajes.txt`), so the data is still there when you restart the program.
- **Input Validation:** The system checks that the data entered (names, IDs, etc.) is correct to avoid errors.

## How it's built
The project is divided into specialized parts to keep the code clean:
- `letters.c`: The main menu and program flow.
- `operation.c / .h`: The logic for subscribing, writing, and deleting messages.
- `inout.c / .h`: Functions to handle screen display and user input.
- `Makefile`: A file to automate the compilation process.

## How to run it
If you have a C compiler and 'make' installed, just follow these steps:

1. Compile the project:
   ```bash
   make
