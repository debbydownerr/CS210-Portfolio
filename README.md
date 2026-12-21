# CS-210 Portfolio: Corner Grocer

## Project Summary
For this project, I created a C++ program for a grocery store that needed a better way to track how often produce items were purchased. The program reads a text file of purchases and lets the user search for an item, view the frequency of every item, or see the results as a histogram. It also automatically saves the item counts to a backup file called `frequency.dat`.

## What I Did Well
I think I did a good job keeping the program organized and making the menu easy to use. I used a `map` to store each grocery item and its purchase count, which kept me from having to manually track every item. I also tested the program against the provided input file to make sure the counts and histogram were correct.

## Where I Could Improve
One thing I could improve is how the program handles item searches. Right now, the search expects the user to type the name the same way it appears in the file. Making the search ignore capitalization would make it easier to use. I could also improve the error messages when a file cannot be opened, so it is clearer what went wrong.

## Challenges and Resources
One of the more challenging parts was working with file input and making sure the data was counted correctly. I worked through it by breaking the program into smaller functions, testing each menu option, and comparing the output with the original file. zyBooks, my course materials, and Visual Studio's build messages were helpful resources, and I plan to keep using documentation and testing as I learn more.

## Skills I Can Use Again
This project gave me more practice with classes, functions, loops, maps, and reading and writing files. Those skills will be useful in future courses and other programs that need to organize and process data. It also helped me get more comfortable testing a program instead of assuming it works just because it compiles.

## Making the Code Readable and Maintainable
I kept the main program short and put most of the work inside the `GroceryTracker` class. I used descriptive function and variable names, separated the class declaration into a header file, and added comments to explain important sections. That structure should make it easier to update the program later without having to rewrite everything.
