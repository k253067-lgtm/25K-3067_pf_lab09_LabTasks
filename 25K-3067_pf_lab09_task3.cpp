#include <stdio.h>
#include <string.h>
#include <stdbool.h>
bool checkvowel(char ch);
void replace(char arr[][10], bool (*check)(char ch));
void display(char arr[][10]);
int main(){
	char arr[5][10];
	printf("Enter 5 sets of strings:\n");
	for (int i=0; i<5; i++){
		fgets(arr[i], 10, stdin);
		arr[i][strcspn(arr[i], "\n")]= '\0';
	}
	replace(arr, checkvowel);
	printf("\nEdited strings:\n");
	display(arr);
	
	return 0;
}
bool checkvowel(char ch){
	switch (ch){
		case 'a': case 'A':case 'e': case 'E':case 'i': case 'I':case 'o': case 'O':case 'u': case 'U':
			return true;
			break;
		default:
			return false;
			break; 
	}
}

void replace(char arr[][10], bool (*check)(char ch)){
	for (int i=0; i<5; i++){
		for (int j=0; j<10; j++){
			if ((*check)(arr[i][j])){
				arr[i][j]='*';
			}
		}
	}
}

void display(char arr[][10]){
	for (int i=0;i<5;i++){
		printf("%s", arr[i]);
		printf("\n");
	}
}



