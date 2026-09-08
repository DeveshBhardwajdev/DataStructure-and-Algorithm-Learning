#include<iostream>
using namespace std;

/* 1) Sum and Product Using Functions */
int sum(int a , int b){
    int sum =0;
    sum = a+b;
    return sum;
}
int product(int a , int b){
    int product =0;
    product = a*b;
    return product;
}

int main(){
    int a , b;
    cout<<"Enter First Number: ";
    cin>>a;
    cout<<"Enter Second Number: ";
    cin>>b;

    cout<<"The Sum of "<<a<<" and "<<b<<" is: "<<sum(a,b);
    cout<<"\nThe Product of "<<a<<" and "<<b<<" is: "<<product(a,b);
}