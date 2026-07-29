#include <iostream> 
#include <iomanip> 
#include <string> 
#include <cctype> 
#include <cstdlib>  
#include <ctime> 
 
using namespace std; 
 
int main() { 
     
    string userInput; 
    cout << "Enter a password: "; 
    getline(cin, userInput); 
 
    int upper = 0, lower = 0, digit = 0, space = 0; 
    int score = 0; 
 
     
    for (char c : userInput) { 
        if (isupper(c)) { 
            score+=2; 
            upper++; 
            } 
             
        else if (islower(c)) { 
            score +=1; 
            lower++; 
            } 
        else if (isdigit(c)) { 
            score += 3; 
            digit++; 
            } 
        else if (isspace(c)) { 
            space++; 
            } 
} 
 
    if (digit % 3 == 0 && digit != 0) score += 5; 
    if (upper % 4 == 0 && upper != 0) score += 5; 
 
    string strength = (score < 20) ? "Weak" : (score < 40) ? "Moderate" : 
"Strong"; 
 
    srand(time(0)); 
    int sug = rand() % 3; 
 
    string suggestion; 
    switch (sug) { 
        case 0:  
        suggestion = "Consider adding more digits.";  
        break; 
        case 1:  
        suggestion = "Add more uppercase letters.";  
        break; 
    } 
     
    cout << "--- Password ---" << endl; 
    cout << left << setw(15) << "Uppercase:" << upper << endl; 
    cout << left << setw(15) << "Lowercase:" << lower << endl; 
    cout << left << setw(15) << "Digits:" << digit << endl; 
    cout << left << setw(15) << "Whitespace:" << space << endl; 
    cout << left << setw(15) << "Score:" << score << endl; 
    cout << left << setw(15) << "Strength:" << strength << endl; 
    cout << "Suggestion: " << suggestion << endl; 
 
    return 0; 
    } 
