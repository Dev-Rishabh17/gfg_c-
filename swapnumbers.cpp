#include<iostream>
using namespace std;

void Swapnumbers(int a, int b){
    int temp;
    temp = a;
    a = b;
    b = temp;
    cout<<"After swapping: "<<a<<" "<<b<<endl;
}




int main(){
    int a,b;
    cout<<"Enter the values of a and b: ";
    cin>>a>>b ;
    Swapnumbers(a,b;//this is function call by value. 
    return 0;
}