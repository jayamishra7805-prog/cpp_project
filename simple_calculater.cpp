#include<iostream>
using namespace std;
int main(){
int n1,n2;
char op;
cout<<"\"Enter the two digits and an operator:\""<<endl;
cin>>n1>>n2>>op;

switch(op){

case '+':
cout<<"\"The sum of n1 and n2 is:\""<< n1+n2 ;
break;

case '-':
cout<<"\"The subtraction of n1 and n2 is:\""<< n1-n2 ;
break;

case '*':
cout<<"\"The multiplication of n1 and n2 is:\""<< n1*n2 ;
break;

case '/':
if (n2 != 0) {
cout << n1 / n2;
} else {
cout << "Division by zero is not allowed";
}
break;

case '%':
cout<<"\"The modulous of n1 and n2 is:\""<< n1%n2 ;
break;

default:
cout<<"\"Enter valid operator\"." ;
}

return 0;
}















