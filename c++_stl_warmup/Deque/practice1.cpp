// Insert elements at both the front and back of a deque and print it.


#include<iostream>
#include<deque>
using namespace std;

int main() {

	deque<int> q;

	q.push_front(5);
	q.push_back(6);

	for(int x:q){
		cout<<x;
	}

}
