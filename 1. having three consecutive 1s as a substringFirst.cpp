// Design a Finite Automata (FA) that accepts all strings over S={0, 1} having three consecutive 1's as a substring. Write a program to simulate this FA.

#include <iostream> 
using namespace std; 
void state1(string w, int i); 
void state2(string w, int i); 
void state3(string w, int i); 
void state4(string w, int i); 
void state1(string w, int i) 
{ 
cout<<"State state1"<<endl; 
if(i == w.length()) 
{ 
cout<<"String Rejected\n"; 
} 
if(w[i]=='0') 
{ 
state1(w,i+1); 
} 
else 
state2(w,i+1); 
} 
void state2(string w, int i) 
{ 
cout<<"State state2"<<endl; 
if(i == w.length()) 
{ 
cout<<"String Rejected\n"; 
} 
if(w[i]=='0') 
{ 
state1(w,i+1); 
} 
else 
state3(w,i+1); 
}
void state3(string w, int i) { 
cout<<"State state3"<<endl; 
if(i == w.length()) 
{ 
cout<<"String Rejected\n"; } 
if(w[i]=='0') 
{ 
state1(w,i+1); 
} 
else 
state4(w,i+1); 
} 
void state4(string w, int i) { 
cout<<"State state4"<<endl; 
if(i == w.length()) 
{ 
cout<<"String Accepted\n"; return; 
} 
state4(w,i+1); 
} 
int main() 
{ 
string w; 
cout<<"Enter String :"; 
cin>>w; 
state1(w,0); 
return 0; 
}
