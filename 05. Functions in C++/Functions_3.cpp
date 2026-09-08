#include<iostream>
using namespace std;

/* Swap Function */
void Swap(int &a ,int &b){
    int temp;
    temp = a;
    a = b;
    b = temp;
}

int main(){
    int a , b;
    cout<<"Enter First Number : ";
    cin>>a;
    cout<<"Enter Second Number : ";
    cin>>b;

    cout<<"The Numbers before Swap: "<<a<<" "<<b<<endl;

    Swap(a,b);
    cout<<"The Numbers after Swap: "<<a<<" "<<b<<endl;

}

/* Pass by Reference 
void increase(int &n){
    n++;
}

int main(){
    int a;
    cout<<"Enter a Number: ";
    cin>>a;
    cout<<"The Number before increasing :"<<a<<endl;
    increase(a);
    cout<<"The Number after increasing :"<<a<<endl;
}
*/

/* Pass by Value 
void increase(int n){
    n++;
}

int main(){
    int a;
    cin>>a;
    cout<<a<<endl;
    increase(a);
    cout<<a<<endl;
}
*/