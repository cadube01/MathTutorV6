# Math Tutor V6 — Self Review

**Name:** Candice Dube  
**Course:** CSC150 - Programming Fundamentals I  
**Assignment:** Silly Simply Math Tutor Version 6  
**Date:** December 7, 2026

## What the program does 

The program generates random mathematical questions, provides users with three attempts per question and adjusts the difficulty level according to their performance. It also displays a summary report and allows users to save and load their game progress.

## Challenges

One of my main challenges was resolving linker errors caused by inconsistencies between my function prototypes and function definitions. I also encountered an out-of-range vector exception when displaying the summary report. This occurred because my save and load functions originally handled six values per question, while my summary report expected seven. I addressed this by updating the file-handling functions to include the result of each question.

## What I Learned

I implemented file input and output using ifstream and ofstream. I also used exception handling to manage errors that may occur when reading or writing files. Two-dimensional vectors were used to store completed questions, including their difficulty level, operands, mathematical operator, correct answer, number of attempts and final result.

## What I Could Improve

I could improve my program by organizing my code more consistently, testing individual functions before integrating them and improving the validation of previously saved data.

## Overall Reflection

This assignment helped me develop a better understanding of file handling, exception handling and the importance of maintaining consistent data structures throughout a program. Although I experienced several difficulties, debugging helped me understand how different functions interact and how small inconsistencies can affect the entire program.
