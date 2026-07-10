#include<bits/stdc++.h>
using namespace std;

/* 1) Package Acceptance */
int main(){
    int package;
    cout<<"Enter Package(in LPA): ";
    cin>>package;

    if(package>10){
        cout<<"Package Accepted";
    }
    else{
        cout<<"Package Rejected";
    }
}