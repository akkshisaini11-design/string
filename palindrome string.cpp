#include<iostream>
#include<string>
using namespace std;
int main(){
    string str, rev = "";
    cout<<"enter a string:";
    getline(cin, str);
    for(int i = str.length() - 1; i>=0; i--){
        rev += str[i];
    }
    if (str == rev)
    cout<<"palindrome string";
    else
    cout<<"Not a palindrome string";
    return 0;


}