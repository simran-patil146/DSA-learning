#include<iostream>
#include<stack>
#include<string>
using namespace std;

bool isDuplicate(string str){
    stack<char> s;
    for(int i=0; i<str.size(); i++){
        char ch = str[i];
        if(ch != ')'){ //non-opening
            s.push(ch);
        } else {
            if(s.top() == '('){
                return true; //DUPLIACTE
            }
            while(s.top() != '('){
                s.pop();
            }
            s.pop();
        }
    }
    return false;
}

int main(){
    string str1 = "((a+b))";
    string str2 = "((a+b) + (c+d))";
    cout << isDuplicate(str1) << endl;//1
    cout << isDuplicate(str2) << endl;//0
    return 0;
}