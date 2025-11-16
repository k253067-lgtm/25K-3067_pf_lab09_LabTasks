#include <stdio.h>
void attendance(int arr[4][5]);
void calpc(int arr[4][5]);
int main(){
	int attend[4][5];
	for (int i=0; i<4; i++){
		for (int j=0; j<5; j++){
			attend[i][j]=-1;
		}
	}
	attendance(attend);
	calpc(attend);
	return 0;
}

void attendance(int arr[4][5]){
	for (int i=0; i<4; i++){
		printf("Enter attendance for student %d\n", i+1);
		for (int j=0; j<5; j++){
			printf("Class %d: ", j+1); scanf("%d", &arr[i][j]);
		}
	}
}
void calpc(int arr[4][5]){
	float pc=0;
	float countp=0;
	for (int i=0; i<4; i++){
		countp=0;
		pc=0;
		for (int j=0; j<5; j++){
			if (arr[i][j]==1){
				countp++;
			}
			
		}
		pc=(countp/5)*100;
		if (pc<75){
			printf("Warning: Student %d's attendance is below 75%.\n", i+1);
		}
	}
}

