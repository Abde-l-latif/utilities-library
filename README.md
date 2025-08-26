# 🛠️ cls_util

cls_util is a C++ utility class providing a collection of handy functions for password encryption, random number and character generation, array shuffling, and other general-purpose utilities. It’s designed to simplify common programming tasks with reusable static methods.

✨ Features

🔒 Password Utilities

encrypt_pass(string text, short num) → Encrypts a string by shifting characters.

decrypt_pass(string text, short num) → Decrypts a string previously encrypted.

🎲 Random Number & Character Generation

s_rand() → Seeds the random number generator.

random_num_from_to(int from, int to) → Returns a random integer in a range.

random_char(estatus type) → Returns a random character (small, capital, special, or digit).

generate_random_word(estatus type, int length) → Generates a random string of specified type and length.

generate_key(int length, estatus type, int word_length) → Generates a key composed of random words.

print_generated_keys(...) → Prints multiple randomly generated keys.

🔀 Array Utilities

ShuffleArray(int arr[100], int arrLength) → Shuffles an integer array.

ShuffleArray(string arr[100], int arrLength) → Shuffles a string array.

FillArrayWithRandomNumbers(...) → Fills an array with random numbers.

FillArrayWithRandomWords(...) → Fills an array with random words.

FillArrayWithRandomKeys(...) → Fills an array with generated keys.

🔁 Swap Utilities

swap(int &a, int &b) → Swaps two integers.

swap(double &a, double &b) → Swaps two doubles.

swap(string &a, string &b) → Swaps two strings.

📏 Formatting Utilities

Tabs(short NumberOfTabs) → Prints a number of tab characters for formatting output.

⚙️ Usage Example
#include <iostream>
#include "cls_util.h"

using namespace std;

int main() {
    // Seed random numbers
    cls_util::s_rand();

    // 🔒 Password encryption/decryption
    string password = "hello123";
    string encrypted = cls_util::encrypt_pass(password, 5);
    string decrypted = cls_util::decrypt_pass(encrypted, 5);
    cout << "Encrypted: " << encrypted << ", Decrypted: " << decrypted << endl;

    // 🎲 Random number
    int r = cls_util::random_num_from_to(10, 50);
    cout << "Random number: " << r << endl;

    // 🔀 Shuffle array
    int arr[5] = {1, 2, 3, 4, 5};
    cls_util::ShuffleArray(arr, 5);
    for(int i : arr) cout << i << " ";
    cout << endl;

    // 🔑 Generate a random key
    string key = cls_util::generate_key(3, cls_util::estatus::capital_letter, 4);
    cout << "Random Key: " << key << endl;

    return 0;
}

🔹 Notes

Uses static methods only — no object instantiation required.

Includes encryption, random generation, array handling, and output formatting utilities.

Requires C++11 or later for compatibility with modern compilers.

Can be used for password management, testing, or general-purpose utilities in C++ projects.
