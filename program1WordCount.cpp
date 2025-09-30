 /*   Problem 1: Write a program that takes a full sentence (which may contain spaces between words) as input from the user. The program should count how many words are in the sentence and display the total word count.*/
 
/* #include <iostream>
#include <string>
using namespace std;

int main() {
    // Part 1: Sentence input
    string sentence;
    cout << "Enter a sentence: ";
    getline(cin, sentence);

    int wordCount = 0;
    bool inWord = false;

    for (char c : sentence) {
        if (c == ' ') {
            inWord = false;
        } else {
            if (!inWord) {
                wordCount++;
                inWord = true;
            }
        }
    }

    cout << "Words: " << wordCount << endl;




/*Problem 2:    Take a very large number (treat it as string). Find:
The sum of its digits.
The product of its digits (but just with normal int or long long, so you can see overflow).*/
/*
string number;
    cout << "Enter a very large number: ";
    cin >> number;

    long long sum = 0;
    long long product = 1;

    for (char c : number) {
        int digit = c - '0';
        sum += digit;
        product *= digit; // may overflow if number is too large
    }

    cout << "Sum of digits: " << sum << endl;
    cout << "Product of digits (may overflow): " << product << endl;

    return 0;


