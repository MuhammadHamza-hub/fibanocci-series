#include<iostream>
using namespace std;
int main(){
    int i =1, num;
    cout<<"enter your value :";
    cin>>num;
    int a = 0;
    int b = 1;
    int next;
    while (i<=num){
        next = a + b;
        a=b;
        b=next;
        
        i++;
        cout<<next<<" ";
    }

}