// Check whether a string is a palindrome using a deque.


#include<iostream>
#include<deque>
using namespace std;

int main() {

	deque<char> q;

	q.push_back('p');
	q.push_back('o');
	q.push_back('p');

	bool no_palindrome=false;

	while(q.size()>1){
		if(q.front() != q.back()){
			no_palindrome=true;
			break;
		}
		
		q.pop_front();
		q.pop_back();

	
	}
	if(no_palindrome == true){
		cout<<"Not a plaindrome\n";
	}else {
		cout<<"Palindrome\n";
	}


}

