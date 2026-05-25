#include<iostream>
using namespace std;

bool isPalindrome(const string& s){
    int left = 0, right = s.length() - 1;

    while (left < right){
        while(left < right && s[left] == ' ')
            left++;
        while(left < right && s[right] == ' ')
            right--;
        if(tolower(s[left]) != tolower(s[right]))
            return false;

        left++;
        right--;
    }
    return true;
}
int main(){
    bool res;
    string str;
    cout<<"Enter a string to check palindrome: ";
    getline(cin,str);
    if(isPalindrome(str))
        cout<<"Palindrome"<<endl;
    else
        cout<<"NOT A Palindrome"<<endl;
    return 0;
}