// Print the front, back, and size of a queue after a few push/pop operations.

#include<iostream>
#include<queue>
using namespace std; 

void qdisplay(queue<int> tq){

	cout<<"front:"<<tq.front()<<" ";
	cout<<"back:"<<tq.back()<<" ";
	cout<<"size:"<<tq.size()<<endl;;

}

int main() {

	queue<int> q;
	q.push(1);
	q.push(2);
	qdisplay(q);
	q.push(3);
	qdisplay(q);
}

