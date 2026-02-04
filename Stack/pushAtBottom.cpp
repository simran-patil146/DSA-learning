#include<iostream>
#include<stack>
#include<string>
using namespace std;

void pushAtBottom(stack<int> &s, int val){
    if(s.empty()){
        s.push(val);
        return;
    }

    int temp = s.top();
    s.pop();
    pushAtBottom(s,val);
    s.push(temp);
}

string reverseString(string str){
    string ans;
    stack<char> s;
    for(int i=0; i<str.size(); i++){
         s.push(str[i]);
    }
    while(!s.empty()){
        ans += s.top();
        s.pop();
    }
    return ans;
}

void reverse(stack<int> &s){
    if(s.empty()){
        return;
    }
    int temp = s.top();
    s.pop();
    reverse(s);
    pushAtBottom(s,temp);
}

void printStack(stack<int> s){
    while(!s.empty()){
        cout << s.top() << " ";
        s.pop();
    }
    cout << "\n";
}

int main(){
    
    stack<int> s;
    s.push(3);
    s.push(2);
    s.push(1);
    printStack(s);
    reverse(s);
    printStack(s);
    /*
    pushAtBottom(s,4);
    string str = "AbCd any body can dance";
    str = reverseString(str);
    cout << str << endl;
    */
    return 0;
}