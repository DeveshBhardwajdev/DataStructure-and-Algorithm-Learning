#include<iostream>
using namespace std;

/* 2) Checking if a Number is Prime or Not And Finding its Factorial */

bool checkPrime(int n){
    if (n<2){
        return 0;
    }

    for (int i = 2; i < n; i++){
        if (n % 2 == 0){
            return 0;
        }
    }
    return 1;
}

int factorial(int n){
    int fact =1;
    for (int i = n; i >= 1 ; i--){
        fact = fact * i;
    }
    return fact;
}

int main(){
    int a , b;
    cout<<"Enter First Number: ";
    cin>>a;
    cout<<"Enter Second Number: ";
    cin>>b;

    cout<<checkPrime(a)<<endl;
    cout<<factorial(a)<<endl;
    cout<<checkPrime(b)<<endl;
    cout<<factorial(b)<<endl;
}