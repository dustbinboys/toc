// Design a Finite Automata (FA) that accepts all strings over S={0, 1} having either exactly two 1's or exactly three 1's, not more nor less. Write a program to simulate this FA.

#include <iostream> 
using namespace std; 
void state1(string w, int i); 
void state2(string w, int i); 
void state3(string w, int i); 
void state4(string w, int i); 
void state5(string w, int i); 
void state1(string w, int i) 
{ 
cout<<"State state1\n"; 
if(i==w.length()) 
{ 
cout<<"String Rejected\n"; 
return; 
} 
if(w[i]=='0') 
state1(w,i+1); 
else 
state2(w,i+1); 
} 
void state2(string w, int i) 
{ 
cout<<"State state2\n"; 
if(i==w.length()) 
{ 
cout<<"String Rejected\n"; 
return; 
} 
if(w[i]=='0') 
state2(w,i+1); 
else 
state3(w,i+1); 
}
void state3(string w, int i) 
{ 
cout<<"State state3\n"; 
if(i==w.length()) 
{ 
cout<<"String Accepted(Exactly 2 ones)\n"; return; 
} 
if(w[i]=='0') 
state3(w,i+1); 
else 
state4(w,i+1); 
} 
void state4(string w, int i) 
{ 
cout<<"State state4\n"; 
if(i==w.length()) 
{ 
cout<<"String Accepted(Exactly 3 ones)\n"; return; 
} 
if(w[i]=='0') 
state4(w,i+1); 
else 
state5(w,i+1); 
} 
void state5(string w, int i) 
{ 
cout<<"State state5\n"; 
if(i==w.length()) 
{ 
cout<<"String Rejected\n"; 
return; 
} 
state5(w,i+1); 
} 
int main() {
string w; 
cout << "Enter a binary string: "; 
cin >> w; 
state1(w, 0); 
return 0; 
}
