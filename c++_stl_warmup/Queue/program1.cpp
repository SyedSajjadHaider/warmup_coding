//  Enqueue 1 to 5, then dequeue and print all elements.

#include<iostream>
#include<queue>
using namespace std;

void display(queue<int> tq){

	while(!tq.empty()){
		cout<<tq.front();
		tq.pop();
	}

}

int main() {

	queue<int> q;
	q.push(1);
	q.push(2);
	q.push(3);
	q.push(4);
	q.push(5);

	display(q);
}
