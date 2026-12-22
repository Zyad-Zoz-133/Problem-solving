#include <iostream> 
#include <string>
#include <cmath> 
using namespace std; 

// Searches for 'pattern' inside 'text' using the Rabin-Karp algorithm
bool rabinkarp(const string pattern,const string text) {
    const int prime = 101; // Prime number for modulo to keep hashes small
    const int base = 31;   // Base multiplier for the rolling hash
    int n = pattern.length(); // Length of the pattern
    int m = text.length();    // Length of the text
    int patternHash = 0, texthash = 0, h; // Hash variables and multiplier

    h = pow(base, n - 1); // Weight of the leftmost character in the window

    // Compute initial hashes for the pattern and the first window of text
    for (int i = 0; i < n; i++) {
        patternHash = (patternHash * base + (pattern[i] - 'A')) % prime;
        texthash = (texthash * base + (text[i] - 'A')) % prime;
    }

    // Slide the window across the text one character at a time
    for (int i = 0; i <= m - n; i++) {
        // If hashes match, double-check the actual characters
        if (patternHash == texthash) {
            if (text.substr(i, n) == pattern) {
                return true; // Exact match found
            }
        } else {
            // Update hash for the next window (rolling hash)
            texthash = (texthash - ((text[i] - 'A') * h)) % prime; // Remove leftmost char
            texthash = (texthash * base + (text[i + n] - 'A')) % prime; // Add next char
            
            // Fix negative modulo results
            if (texthash < 0) {
                texthash += prime;
            }
        }
    }
    return false; // Pattern not found
}

int main() {
    string text = "ABCDEF", pattern = "CDEF"; // Input strings
    
    // Run the search and print the result
    if (rabinkarp(pattern, text)) {
        cout << "found the pattern in the index";
    } else {
        cout << "Didn't found the pattern in the text";
    }
}
