#include<iostream>
#include<vector>
using namespace std;

/* 2) Sort the Sentence */
string sortSentence(string s){
    vector<string> word(10,"");
    int count =0;
    string temp;
    int index=0;
    while (index < s.size()){
        if (s[index]== ' '){
            int pos = temp[temp.size()-1]-'0';
            temp.pop_back();
            word[pos]=temp;
            count++;
            temp.clear();
        }else{
            temp = temp + s[index];
        }
        index++;
    }

    int pos = temp[temp.size()-1]-'0';
    temp.pop_back();
    word[pos]=temp;
    temp.clear();
    count++;
    for (int i = 1; i <= count; i++){
        temp = temp + word[i]+" ";
    }
    return temp;
}

int main(){
    string s;
    getline(cin,s);
    cout<<sortSentence(s);
}

/* 1) Find the length of the Longest Palindrom in a string 
int longestPalindrome(string s){
    vector<int> lower(26,0);
    vector<int> upper(26,0);

    for (int i = 0; i < s.size(); i++){
        if (s[i] >= 'a'){
            lower[s[i]-'a']++;
        }else{
            upper[s[i]-'a']++;
        }
    }
    int ans =0 ; bool odd =1;
    for (int i = 0; i < 26; i++){
        if (lower[i]%2 == 0){
            ans += lower[i];
        }else{
            ans += lower[i]-1;
            odd =1;
        }

        if (upper[i]%2 == 0){
            ans += upper[i];
        }else{
            ans += upper[i]-1;
            odd =1;
        }
    }
    ans += odd;
    return ans;
}
int main(){
    string s;
    getline(cin, s);
    cout<<longestPalindrome(s);
}
*/