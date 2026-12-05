// Print the deque's elements alternately from the front and the back (e.g. 1 5 2 4 3)

#include<iostream>
#include<deque>
using namespace std;

void displayq(deque <int> q){

	bool flag=true;

	while(!q.empty()){
	
		if(flag){
			cout<<q.front();
			q.pop_front();
		}else{
			cout<<q.back();
			q.pop_back();
		
		}
	
	
	flag=!flag;

	}

}


int main() {

	deque <int>q;

	q.push_back(1);
	q.push_back(2);
	q.push_back(3);
	q.push_back(4);
	q.push_back(5);

	displayq(q);


}
