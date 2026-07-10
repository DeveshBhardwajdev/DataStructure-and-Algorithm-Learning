#include<iostream>
using namespace std;

/* 4) Print 1 to N Even Numbers Recursively using 1 oargument 
void print(int n){
    if (n <= 2){
        cout<<"2 ";
        return;
    }
    
    print(n-2);
    cout<<n<<" ";
}
int main(){
    print(10);
}
*/

/* 3) Print 1 to N Even Numbers Recursively 
void print(int num , int n){
    if (num>n){
        return;
    }
    
    cout<<num<<" ";
    print(num+2,n);
}
int main(){
    print(2,11);
}
*/

/* 2) Print 1 to N Recursively using 1 arguement 
void print(int n){
    if (n == 1){
        cout<<1<<" ";
        return;
    }
    print(n-1);
    cout<<n<<" ";
}
int main(){
    print(6);
}
*/

/* 1) Print 1 to N Recursively using 2 arguments
void print(int num , int n){
    if (num == n){
        cout<<n;
        return;
    }   
    cout<<num<<endl;
    print(num+1,n);
}
int main(){
    print(1,6);
}
*/