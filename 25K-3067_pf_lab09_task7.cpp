#include <stdio.h>
int score(int *p);
float average(int total);
void highest(int arr[]);
int main(){
	int runs[11];
	int total=0;
	float avg;
	printf("Enter runs by each player:\n");
	for (int i=0; i<11; i++){
		scanf("%d", &runs[i]);
	}
	int *ptr;
	ptr=runs;
	total= score(ptr);
	avg= average(total);
	printf("Score: %d\n", total);
	printf("Average Runs: %.2f\n", avg);
	highest(runs);
	
	return 0;
}
int score(int *p){
	int total=0;
	for (int i=0; i<11; i++){
		total+= *(p+i);
	}
	return total;
}
float average(int total){
	return total/11.0;
}
void highest(int arr[]){
	int max=-1;
	for (int i=0; i<11; i++){
		if (arr[i]>max){
			max= arr[i];
		}
	}
	for (int j=0; j<11; j++){
		if (arr[j]==max){
			printf("Highest score is %d, scored by Player %d", max, j+1);
		}
	}
}
