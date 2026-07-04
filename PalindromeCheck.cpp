/**
 * @file PalindromeCheck.cpp
 * @brief Optimized solution for LeetCode Problem 9: Palindrome Number.
 * @details Reverses an integer using an iterative digit extraction method
 * @author Dilruk
 * @date 2026-07-04
 */

#include <iostream>
#include <cmath>

bool isPalindrome(int x) {
    
    /*
        Negetive numbers are discarded in this case !
    */
    if (x < 0) {
        
        return false;
    } 

    int remainDivByTen = x % 10; // Holds Reminder of the given value divided by 10
    int ogValue = x; // Copy of the given value x
    long long reversedVersion = 0; // Holds expected reversed value
    int lastDigit = 0; // Holds last digit of the given value

    // Numbers that can devided by zero can't be Plaindrome !
    if(remainDivByTen == 0 && x != 0) {
        
        return false;
    } else {

        while (x > 0)
        {   
            reversedVersion *= 10; // Shifting the last bit left each time to increase the place value by powers of 10.
            lastDigit = x % 10; // extracting the last digit each time
            reversedVersion += lastDigit; // Adding the current last digit to reversed value
            x /= 10; // Take the next last digit
        }        
    }

    return ogValue == reversedVersion; // Return whether the given number is equal to reversed version of it as either True or False
}

int main () {

    bool result = isPalindrome(12321); // Calling the "isPalindrome" method (function)
    std::cout << "The given number is Palindrome: " << std::boolalpha << result << std::endl; // output to the Console
    return 0;
}