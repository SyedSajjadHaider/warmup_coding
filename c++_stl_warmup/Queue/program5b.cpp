// Find the sum of all elements of a queue without losing its contents

#include<iostream>
#include<queue>
using namespace std;

int main() {


	queue<int> q;
	q.push(1);
	q.push(2);
	q.push(3);
	q.push(4);
	q.push(5);

	int size = q.size();
	int sum=0;
	for(int i=0; i<size; i++){
		int x = q.front();
		sum = sum + x;
		q.pop();
		q.push(x);
	
	}
	cout<<sum<<endl;

	size=q.size();
	for(int i=0; i<size; i++){
		cout<<q.front();
		q.pop();
	}


}
