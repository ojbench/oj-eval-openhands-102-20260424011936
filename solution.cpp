#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

// Convert character to digit value
int charToDigit(char c) {
    if (c >= '0' && c <= '9') {
        return c - '0';
    } else if (c >= 'A' && c <= 'Z') {
        return c - 'A' + 10;
    } else if (c >= 'a' && c <= 'z') {
        return c - 'a' + 10;
    }
    return 0;
}

// Convert digit value to character
char digitToChar(int digit) {
    if (digit >= 0 && digit <= 9) {
        return '0' + digit;
    } else if (digit >= 10 && digit <= 35) {
        return 'A' + (digit - 10);
    }
    return '0';
}

int main() {
    int m, n, B;
    cin >> m >> n >> B;
    cin.ignore(); // Ignore newline after numbers
    
    string str1, str2;
    getline(cin, str1);
    getline(cin, str2);
    
    // Determine output width (max of actual lengths)
    int len1 = m - 1;  // Actual length of str1
    int len2 = n - 1;  // Actual length of str2
    int maxLen = max(len1, len2);
    
    // Result string
    string result(maxLen, '0');
    
    // Perform addition from right to left
    int carry = 0;
    int i = len1 - 1;  // Index for str1 (from right)
    int j = len2 - 1;  // Index for str2 (from right)
    int k = maxLen - 1; // Index for result (from right)
    
    while (k >= 0) {
        int digit1 = (i >= 0) ? charToDigit(str1[i]) : 0;
        int digit2 = (j >= 0) ? charToDigit(str2[j]) : 0;
        
        int sum = digit1 + digit2 + carry;
        result[k] = digitToChar(sum % B);
        carry = sum / B;
        
        i--;
        j--;
        k--;
    }
    
    // Output result (fixed width, truncate overflow)
    cout << result << endl;
    
    return 0;
}
