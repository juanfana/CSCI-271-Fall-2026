// Juan Fana - Assignment 7

#include <iostream> // I need this so the program can ask the user questions and show the results(Cin/Cout).

#include <vector> // I include vector because I will be adding grades without setting a fixed array size.

using namespace std; // This makes it easier to use cout, cin, and vector without writing std:: each time.

int main() { // This is where the program begins.

    vector<int> grades; // I start with an empty vector where the grades will be stored.

    int count; // I use count to keep track of how many grades the user plans to enter.

    cout << "How many grades? "; // I ask the user how many grades they want to add.

    cin >> count; // This saves the amount entered by the user.

    if (count <= 0) { // I check this so the program does not try to calculate an average with no grades.

        cout << "Please enter at least one grade." << endl; // I tell the user they need to enter at least one grade.

        return 0; // I stop here if there are no grades to calculate.

    } // This closes the check for the number of grades.

    for (int i = 0; i < count; i++) { // This loop repeats until the user has entered the amount of grades they chose.

        int grade; // I use this variable to hold one grade at a time.

        cout << "Enter grade " << i + 1 << ": "; // I ask for the next grade and show which number they are entering.

        cin >> grade; // This saves the grade the user entered.

        grades.push_back(grade); // I use push_back to place the new grade at the end of the vector.

    } // This closes the loop that collects the grades.

    int total = 0; // I begin the total at 0 so I can add every grade to it.

    int highest = grades[0]; // I use the first grade as the starting highest value to compare the others against.

    cout << "Grades: "; // I print a label before showing all the grades.

    for (int g : grades) { // This loop goes through each grade that was added to the vector.

        cout << g << " "; // I show each grade on the same line.

        total += g; // I add the current grade to the total so I can calculate the average later.

        if (g > highest) { // I compare each grade to the highest one saved so far.

            highest = g; // If this grade is bigger, I save it as the new highest grade.

        } // This closes the comparison for the highest grade.

    } // This closes the loop that goes through the grades.

    cout << endl; // I move to the next line before showing the calculations.

    double average = static_cast<double>(total) / grades.size(); // I divide the total by the number of grades and use double so the average can include decimals.

    cout << "Count: " << grades.size() << endl; // I show how many grades were entered using grades.size().

    cout << "Average: " << average << endl; // I show the average I calculated.

    cout << "Highest: " << highest << endl; // I show the largest grade entered.

    return 0; // I return 0 because the program is finished.

} // This closes the main function.