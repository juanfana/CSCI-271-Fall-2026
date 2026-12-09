// Juan Fana Assignment 7

#include <iostream> // I need this access Cin/Cout.

using namespace std; // This lets me write cin and cout without putting std:: before them.

int main() { // This is where the program begins.

    const int SIZE = 8; // I set the size to 8 because the array has eight numbers.

    int arr[SIZE] = {11, 22, 33, 44, 55, 66, 77, 88}; // These are the numbers I will search through, already arranged from smallest to largest.

    int target; // This variable will hold whichever number the user enters.

    cout << "Enter a number to search for: "; // I ask the user which number they want to look for.

    cin >> target; // This saves the number the user typed into target.

    int low = 0; // I start low at index 0, which is the beginning of the array.

    int high = SIZE - 1; // I set high to the last available index so I do not go past the array.

    int foundIndex = -1; // I use -1 to show that I have not found the number yet.

    while (low <= high) { // The loop continues as long as there is still a part of the array left to check.

        int mid = (low + high) / 2; // I add low and high and divide by 2 to find the middle position.

        if (arr[mid] == target) { // First I check whether the middle number is the one the user entered.

            foundIndex = mid; // If the numbers match, I save the position where I found it.

            break; // stops the  searching once I find the number.

        } else if (arr[mid] < target) { // If the target is bigger, I know it must be on the right side.

            low = mid + 1; // I move low past the middle because the smaller numbers are no longer needed.

        } else { // Otherwise, the number I want is smaller than the middle number.

            high = mid - 1; // I move high before the middle so I only check the left side.

        } // This closes the if and else statements.

    } // This closes the while loop.

    if (foundIndex != -1) { // I check whether foundIndex changed from -1.

        cout << target << " found at index " << foundIndex << endl; // If I found the number, I show the user its position in the array.

    } else { // Otherwise, the number was not in the array.

        cout << target << " not found" << endl; // I let the user know that the number was not found.

    } // This finishes the final if and else statements.

    return 0; // I return 0 because the program is finished.

} // This closes the main function.