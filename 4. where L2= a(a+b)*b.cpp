#include <iostream> 
using namespace std; 
void state1(string w,int i); 
void state2(string w,int i); 
void state3(string w,int i); 
void state1(string w,int i) 
{ 
cout<<"State state1"<<endl; 
if(i == w.length()) 
{ 
cout<<"String Rejected"<<endl; 
return; 
} 
if(w[i]=='b') 
{ 
cout<<"String Rejected"<<endl; 
return; 
} 
state2(w,i+1); 
} 
void state2(string w,int i) 
{ 
cout<<"State state2"<<endl; 
if(i == w.length()) 
{ 
cout<<"String Rejected"<<endl; 
return; 
} 
if(w[i]=='a') 
{ 
state2(w,i+1); 
} 
else{ 
state3(w,i+1); 
} 
}
void state3(string w,int i) 
{ 
cout<<"State state3"<<endl; 
if(i == w.length()) 
{ 
cout<<"String Accepted"<<endl; 
return; 
} 
if(w[i]=='a') 
{ 
state2(w,i+1); 
} 
else{ 
state3(w,i+1); 
} 
} 
int main() { 
string w; 
cout << "Enter a string over {a, b}: "; 
cin >> w; 
state1(w, 0); 
return 0; 
}