#include<stdio.h>
int main() {

	char str[] = "Hello world";
	char new_arr[25];
	int index=0;
	int i,j;
	for(i=0; i<sizeof(str)/sizeof(str[0]); i++){
	
		for(j=0; j<i; j++){
			
			if(str[i] == str[j]){
				break;
			}
		
		}
		if(i == j){
			new_arr[index++]= str[i];
		}

	
	}

	printf("%s",new_arr);


}
