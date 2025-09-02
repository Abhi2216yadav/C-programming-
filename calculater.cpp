#include<iostream>
using namespace std;
int main()
{

    int a,b;
    char c;
    cout<<"Enter first number operator second number :";
    cin>>a>>c>>b;
    switch(c){
    case '+':
        cout<<"Sum = "<<a+b<<endl;
        break;
    case '-':
        cout<<"Subtraction = "<<a-b<<endl;
        break;
    case '*':
        cout<<"Multiplication = "<<a*b<<endl;
        break;
    case '/':
        cout<<"Division = "<<a/b<<endl;
        break;
    default:
        cout<<"Enter valid Operator"<<endl;
        break;
    }
    return 0;
}
