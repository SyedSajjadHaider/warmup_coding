// Check whether a string of brackets () , {} , [] is balanced.
//
#include<iostream>
#include<stack>
using namespace std;

bool bracket_check(string &s) {
	stack<char> st;

	for(char ch: s){
	
		if(ch == '{' || ch == '(' || ch == '['){
			st.push(ch);
		}else if( ch == '}' || ch == ')' || ch == ']'){
			if(st.empty() ){
				return false;
			}

			char top = st.top();	

			if ( (top == '(' && ch == ')') ||
			     (top == '[' && ch == ']') ||
			     (top == '{' && ch == '}')){
				st.pop();
			} else{
				return false;
			}
		}
	}
	if(st.empty()) 
		return 0;
	else
		return 1;
}



int main() {

	string str="{}[](";

	bool result = bracket_check(str);
	cout<<result<<endl;

	return 0;
}
