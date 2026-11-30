// Reverse a string using a stack.

#include<iostream>
#include<stack>
using namespace std;

void str_reverse(stack<char> s){
	int size = s.size();


	for(int i=0; i<size; i++){
		cout<<s.top();
		s.pop();
	}
	cout<<endl;
}


int main() {

	stack<char> str;

	str.push('S');
	str.push('A');
	str.push('J');
	str.push('J');
	str.push('A');
	str.push('D');

	str_reverse(str);
}
