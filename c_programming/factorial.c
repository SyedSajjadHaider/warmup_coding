#include<stdio.h>
#include<stdlib.h>


int factorial(int num); 

int rec_factorial(int n); 

int main(int argc, char *argv[]) {

	if(argc == 2){
		printf("%d",factorial(atoi(argv[1])));
	}


	if(argc == 2){
		printf("%d",rec_factorial(atoi(argv[1])));
	}

}


int factorial(int num) {

	int f=1;
	for(int i=1; i<=num; i++){
		f=f*i;
	}
	return f;

}


int rec_factorial(int n) {

	if(n <= 1){
		return 1;
	}	

	return n * rec_factorial(n-1);
}
