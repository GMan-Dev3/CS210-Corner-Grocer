# Corner Grocer Item Tracking Program
### CS 210 - Project Three

## Project Summary

For this project, I developed a C++ application to help Corner Grocer better understand customer purchasing patterns. The program reads daily purchase records from a text file and allows users to search for individual item frequencies, display all purchase counts, and view the results through a text-based histogram. It also creates a backup file automatically. The goal was to provide useful information that could help the store make better decisions about its produce layout.


## What I Did Particularly Well

I think one of my stronger decisions was organizing the program around the GroceryItem and GrocerTracker classes. Rather than placing everything into one large block of code, I separated the responsibilities of storing item information, processing inventory data, and interacting with the user. This made the program easier to follow as the different components came together.


## Opportunities for Improvement

One improvement I would consider is making the item search less sensitive to capitalization. Currently, the program expects the user's entry to match the item name stored in the input file. Allowing searches such as "beets" and "Beets" to return the same result would make the application more convenient. I would also consider improving file-error handling so the program responds more clearly when required data is unavailable.


## Challenges and Problem-Solving

File handling and debugging were probably the most challenging parts of this project. At one point, the program compiled successfully but only processed the first item in the input file. After reviewing the reading loop and checking the placement of the closing braces, I discovered that the file was being closed before the remaining records could be processed. Correcting that issue allowed the program to read the entire file. Working through those errors reinforced the importance of testing functionality rather than assuming a successful compilation means everything works correctly.

The Visual Studio debugger, compiler feedback, and course resources helped me work through these challenges. Moving forward, I plan to continue using documentation, debugging tools, and examples from previous coursework as part of my development process.


## Transferable Skills

The experience strengthened my understanding of object-oriented programming, classes, maps, file input and output, and debugging. More importantly, it helped me appreciate the value of planning before implementation. Developing pseudocode and organizing the program into manageable components gave me a clearer direction when translating the design into C++.


## Maintainability, Readability, and Adaptability

I focused on keeping the code organized and straightforward. Descriptive variable names and inline comments help explain the program's functionality, while separating the classes into header and implementation files make responsibilities easier to identify. Using a map containing GroceryItem objects also allows the program to organize purchase information without relying on individual variables for every grocery item.
