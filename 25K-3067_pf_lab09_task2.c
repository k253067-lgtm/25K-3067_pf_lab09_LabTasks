#include <stdio.h>
void deposit(float acc[], int accnum, float amt);
void withdraw(float acc[], int accnum, float amt);
void displayarr(float arr[]);
int main(){
	float accounts[5]={0,0,0,0,0};
	deposit(accounts, 2, 598.322);
	deposit(accounts, 5, 900);
	withdraw(accounts, 5, 10);
	displayarr(accounts);
	return 0;
}
void deposit(float acc[], int accnum, float amt){
	float *ptr=acc;
	switch (accnum){
		case 1: *ptr+=amt; break;
		case 2: *(ptr+1)+=amt; break;
		case 3: *(ptr+2)+=amt; break;
		case 4: *(ptr+3)+=amt; break;
		case 5: *(ptr+4)+=amt; break;
	}
}
void withdraw(float acc[], int accnum, float amt){
	float *ptr=acc;
	switch (accnum){
		case 1: *ptr-=amt; break;
		case 2: *(ptr+1)-=amt; break;
		case 3: *(ptr+2)-=amt; break;
		case 4: *(ptr+3)-=amt; break;
		case 5: *(ptr+4)-=amt; break;
	}
}
void displayarr(float arr[]){
	int i=0;
	for (i=0; i<5; i++){
		printf("%.2f\n", arr[i] );
	}
}

