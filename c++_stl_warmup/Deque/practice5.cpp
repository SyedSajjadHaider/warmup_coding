#include<iostream>
#include<deque>
using namespace std;

int main() {

	deque<int> q;

	q.push_back(1);
	q.push_back(2);
	q.push_back(3);
	q.push_back(4);
	q.push_back(5);


	int size = q.size()/2;

	while(size){
	
		int a = q.front();
		q.pop_front();

		int b = q.back();
		q.pop_back();

		cout<<a+b;


	size--;
	}



}
