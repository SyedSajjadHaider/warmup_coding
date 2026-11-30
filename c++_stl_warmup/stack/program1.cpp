// Push 5 numbers onto a stack, then pop and print them all.

#include<iostream>
#include<stack>
using namespace std;

void show_stack(stack<int> s) {

	int s_size = s.size();

	for(int i=0; i<s_size; i++){
		cout<<s.top();
		s.pop();
	}
}


int main() {

	stack<int> data_stack;

	data_stack.push(1);
	data_stack.push(2);
	data_stack.push(3);
	data_stack.push(4);
	data_stack.push(5);

// Not allowed in stack
//	for(int element: data_stack){
//		cout<<element<<" ";
//	}
//

	show_stack(data_stack);
}
