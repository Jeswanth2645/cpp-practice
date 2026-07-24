#include <iostream>
#include <string>
using namespace std;
int main (){
    int age;
    float height;
    string name;
    char grade;
    char gender;
    cout <<"Enter your name:";
    cin>>name;
    cout <<"What is your age:";
    cin>>age;
    cout<<"What is your height:";
    cin>>height;
    cout<<"What is your gender:";
    cin>>gender;
    cout<<"Enter your grade:";
    cin>>grade;
    
    cout<<"\--User Details--\n";
    cout<<"Name:"<<name<<endl;
    cout<<"Age:"<<age<<endl;
    cout<<"Height:"<<height<<endl;
    cout<<"Gender:"<<gender<<endl;
    cout<<"Grade:"<<grade<<endl;    
    return 0;
}