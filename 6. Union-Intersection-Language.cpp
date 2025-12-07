#include <iostream> 
#include <string> 
using namespace std; 
bool L1_accept(string s) { 
if(s.length() == 0) return false; 
return s[s.length() - 1] == 'a'; 
} 
bool L2_accept(string s) { 
if(s.length() == 0) return false; 
return s[s.length() - 1] == 'b'; 
} 
bool unionFA(string s) { 
return L1_accept(s) || L2_accept(s); 
} 
bool intersectionFA(string s) { 
return L1_accept(s) && L2_accept(s); 
} 
bool concatFA(string s) { 
for(int i = 0; i <= s.length(); i++) { 
string x = s.substr(0, i); 
string y = s.substr(i); 
if(L1_accept(x) && L2_accept(y)) 
return true; 
} 
return false; 
} 
int main() { 
string s; 
cout << "Enter a string over {a, b}: ";
cin >> s; 
cout << "\nL1 accepts? " 
<< (L1_accept(s) ? "YES" : "NO") << endl; 
cout << "L2 accepts? " 
<< (L2_accept(s) ? "YES" : "NO") << endl; 
cout << "\nUnion: " 
<< (unionFA(s) ? "ACCEPTED" : "REJECTED") << endl; 
cout << "Intersection: " 
<< (intersectionFA(s) ? "ACCEPTED" : "REJECTED") << endl; 
cout << "Concatenation L1L2: " 
<< (concatFA(s) ? "ACCEPTED" : "REJECTED") << endl; 
return 0; 
}