#include<iostream>
using namespace std;
int main(){
    int n,i;
    cout<<"Enter the number :";
    cin>>n;

    cout<<"Enter the position of the bit you want to change:";
    cin>>i;

    //after toggle
    int n1=(((1<<i)^n));
    cout<<n1;
    return 0;
}