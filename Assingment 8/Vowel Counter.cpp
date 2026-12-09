 
#include <iostream>  //allows the program to use cout and cin
#include <string>  //includes the library needed to work with strings.
using namespace std;  //lets us write cout, cin, and string without putting “std::”

int main() {
    string sentence; //Declaring a string for later use
    int vowels = 0;  //Declaring an integer that will be used as counter later on

    cout << "Enter a sentence: ";  //Displays this message to user
    getline(cin, sentence);  //Reads users input then stores it string created earlier

    for (int i = 0; i < sentence.length(); i++) {   //Checks each character
        char letter = sentence[i];  //gets current letter
        if (letter == 'a' || letter == 'e' || letter == 'i' ||  //Checks for vowels
            letter == 'o' || letter == 'u' || letter == 'A' ||
            letter == 'E' || letter == 'I' || letter == 'O' ||
            letter == 'U') {
            vowels++;  //Adds 1 if vowel is found (counter mentioned in earlier comment)
        }
    }
    cout << "Vowels: " << vowels << endl;
    return 0;
}
