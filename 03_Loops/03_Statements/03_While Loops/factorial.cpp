#include <iostream>
using namespace std;
int main(){
    int n,fact=1,i;
    cout<<"Enter a number:";
    cin>>n;
    i=n;
    while(i>0){
        fact *=i;
        i--;
    }
    cout<<"Factorial of the given number is: "<<fact;
    return 0;
}
