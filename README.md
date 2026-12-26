# Inverted Search

## Overview
Inverted Search is a file-based search application developed using C programming. It uses a Hash Table and Linked List data structures to efficiently store, organize, and search words from multiple text files.

Instead of searching each file individually, the application creates an inverted index that stores each word along with the files in which it appears and its frequency.

## Features

- **Create Database:** Reads multiple text files and creates an inverted index.
- **Display Database:** Displays the complete database containing words, file names, and word counts.
- **Search Database:** Searches for a particular word and displays the files in which it is present.
- **Update Database:** Updates the existing database with new text files.
- **Save Database:** Saves the created database into a file for future use.

## Data Structures Used

- **Hash Table:** Stores words based on their hash index.
- **Singly Linked List:** Stores word information and links to file details.
- **File Handling:** Reads input files and saves the database.

## Technologies Used

- C Programming
- Data Structures
- Pointers
- Dynamic Memory Allocation
- File Handling
- Makefile
- Linux Commands

## Project File Structure

```text
Inverted_Search/
│
├── main.c
├── create_database.c
├── Display_Database.c
├── evaluation.c
├── operations.c
├── save_data_base.c
├── Searchdata.c
├── update_Database.c
├── inverted_search.h
├── makefile
│
├── f1.txt
├── f2.txt
├── f3.txt
├── f4.txt
├── DOC.txt
│
└── README.md
```

## Compilation

Compile the project using the Makefile:

```bash
make
```

## Execution

Run the executable:

```bash
./Invsea.out
```

## Clean Generated Files

To remove object files and executable files:

```bash
make clean
```

## Learning Outcomes

- Practical implementation of Hash Tables and Linked Lists.
- Understanding of file handling in C.
- Improved knowledge of pointers and dynamic memory allocation.
- Experience in modular programming using multiple source files.
- Understanding of Makefile and project compilation.

## Author

**Sreenath Yellutla**

