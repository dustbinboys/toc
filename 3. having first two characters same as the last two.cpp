//Design a Finite Automata (FA) that accepts language L1, over S={a, b}, comprising of all strings (of length 4 or more) having first two characters same as the last two. Write a program to simulate this FA.

#include <iostream> 
#include <string> 
using namespace std; 
bool state1(string s) 
{ 
if(s.length()<4) 
{ 
return false; 
} 
string firstTwo = s.substr(0,2); 
string lastTwo = s.substr(s.length()-2,2); 
return (firstTwo == lastTwo); 
} 
int main() { 
string input; 
cout << "Enter a string over {a, b}: "; 
cin >> input; 
if (state1(input)) 
cout << "Accepted: String belongs to L1\n"; 
else 
cout << "Rejected: String does NOT belong to L1\n"; 
return 0; 
}
