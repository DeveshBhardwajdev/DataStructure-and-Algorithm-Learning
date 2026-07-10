#include<iostream>
using namespace std;

/* 3) Find if a String is Palindrome 
void palindrome(string s){
    int start = 0 ,end = s.size()-1;
    while (start<end){
        if(s[start] != s[end]){
            cout<<s<<" is not a Palindrome.";
            return ;
        }
        start++ , end--;
    }
    cout<<s<<" is a Palindrome.";
}

int main(){
    string s;
    getline(cin,s);
    palindrome(s);
}
*/

/* 2) Size of the String 
int sizeStr(string s){
    int i = 0;
    int size = 0;
    while (s[i] != '\0')
    {
        size++;
        i++;
    }
    return size;
}

int main(){
    string s;
    getline(cin,s);
    cout<<sizeStr(s);
}
*/

/* 1) Reverse a String 
string reverse(string s){
    int start = 0 , end = s.size()-1;
    while (start<=end){
        swap(s[start],s[end]);
        start++ , end --;
    }
    return s;
}

int main(){
    string s;
    getline(cin,s);
    cout<<reverse(s);
}
*/ 

/* Taking String as input 
int main(){
    string s1 = "Devesh";
    cout<<s1<<endl;
    cout<<"The size of String s1 is :"<<s1.size()<<endl;

    string s2 = "Bhardwaj";
    cout<<s2<<endl;
    cout<<"The size of String s2 is :"<<s2.size()<<endl;
    
    string s3 = s1+s2;
    cout<<s3<<endl;
    cout<<"The size of String s3 is :"<<s3.size()<<endl;

    s1.push_back('1');
    cout<<s1<<endl;
    s1.pop_back();
    cout<<s1<<endl;


    string s4;
    getline(cin,s4);
    cout<<s4<<endl;

    string s5 = "I am a \"good\" boy.";
    cout<<s5<<endl;
}
*/