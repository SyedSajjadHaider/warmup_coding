// Simulate a ticket counter: customers are served in the order they arrive

#include<iostream>
#include<queue>
using namespace std;

void display(queue<string> st){
	while(!st.empty()){
		cout<<st.front()<<endl;
		st.pop();
	}

}

int main() {

	queue<string> s;
	string name;

	int option;

	while(1){
		
		cout<<"Options:\n1-Buy ticket\n2-Get served\n3-Display Queue\n4-Exit ";
		cin>>option;
		switch(option){
		
			case 1:
				cout<<"Enter customer name\n ";
				cin>>name;
				s.push(name);

				break;
			case 2:
				if(!s.empty()){
					cout<<"Serving Mr."<<s.front()<<endl;
					s.pop();
				}else
					cout<<"Queue is empty!!!"<<endl;
				break;

			case 3:
				display(s);
				break;
			case 4:
				exit(-1);

		}

	
	}

}
