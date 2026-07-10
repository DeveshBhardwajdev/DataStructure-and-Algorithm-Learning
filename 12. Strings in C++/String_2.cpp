#include<iostream>
#include<vector>
using namespace std;

/* 4) Sort the String 

string sortString(string s){
    vector<int> alpha (26,0);

    for (int i = 0; i < s.size(); i++){
        alpha[s[i]-'a']++;
    }
    s ="";
    for (int i = 0; i < 26; i++){
        char c = 'a'+i;
        while (alpha[i]){
            s = s + c;
            alpha[i]--;
        }  
    }

    return s;
}

int main(){
    string s;
    getline(cin,s);
    cout<<sortString(s);
}
*/

/* 3) Check is the sentence is Pangram or not 

bool isPangram(string s){
    vector<bool>alpha(26,0);
    for (int i = 0; i < s.size(); i++){
        alpha[s[i]-'a']=1;
    }
    for (int i = 0; i < 26; i++){
        if (alpha[i] == 0){
            return 0;
        }
    }
    return 1;
}
int main(){
    string s = "thequickbrownfoxjumpsoveralazydog";
    cout<<isPangram(s);
}
*/

/* 2) Check if a String is Rotated by 2 places in either direction 
void rotateClockwise(string &s){
    char c = s[s.size()-1];
    int index = s.size()-1;
    while (index >=0){
        s[index+1] = s[index];
        index--;
    }
    s[0]=c;    
}

void rotateAntiClockwise(string &s){
    char c = s[0];
    int index = 0 ;
    while (index < s.size()-1)
    {
        s[index]=s[index+1];
    }
    s[s.size()-1]=c;
}

bool isRotated(string s1 , string s2){

    if(s1.size() != s2.size()){
        return 0;    
    }

    string clockwise = s1;
    string antiClockwise = s1;
    rotateClockwise(clockwise);
    rotateClockwise(clockwise);
    if(clockwise == s2){
        return 1;
    }

    rotateAntiClockwise(antiClockwise);
    rotateAntiClockwise(antiClockwise);

    if (antiClockwise == s2){
        return 1;
    }

    return 0;
}
int main(){
    cout<<isRotated("leetcode","deleetco");
}
*/

/* 1) Defang an  IP Address 
string defangIP(string s){
    int index = 0;
    string ans;
    while (index < s.size()){
        if(s[index] == '.'){
            ans = ans + "[.]";
        }
        else{
            ans = ans + s[index];
        }
        index++;
    }
    return ans;
}

int main(){
    string s;
    getline(cin,s);
    cout<<defangIP(s);

}
*/