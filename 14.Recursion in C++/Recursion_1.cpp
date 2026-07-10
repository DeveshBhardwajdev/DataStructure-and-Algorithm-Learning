#include<iostream>
using namespace std;

/* 3) Print n to 1 (only even) Recursively 
void even(int n){
    if(n==2){
        cout<<"2";
        return;
    }
    cout<<n<<endl;
    even(n-2);
}
int main(){
    even(10);
}
*/
/* 2) Print n to 1 Recursively 
void tick(int n){
    if(n==1){
        cout<<"1";
        return;
    }
    cout<<n<<endl;
    tick(n-1);
}
int main(){
    tick(5);
}
*/

/* 1)Timer */
/* Recursive Apporach for Timer 
void fun(int n){
    if (n==0){
        cout<<"BOOM!";
        return;
    }
    cout<<n<<" Left"<<endl;
    fun(n-1);
}
int main(){
    fun(5);
}
*/

/* Iterative Approach for Timer 
int main(){
    for (int i = 5; i >=1; i--){
        cout<<i<<" Left"<<endl;
    }
    cout<<"BOOM";  
}
*/