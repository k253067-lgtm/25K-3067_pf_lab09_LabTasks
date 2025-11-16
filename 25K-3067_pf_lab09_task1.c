#include <stdio.h>
void updatebeds(int arr[][5], int nwards);
int main(){
	int wards[3][5];
	int (*ptr)[5];
	ptr=wards;
	updatebeds(wards, 3);
	int emptycount=0, fullcount=0;
	int i=0;
	for (i=0; i<3; i++){
		int j=0;
		for (j=0; j<5; j++){
			if ((*(ptr+i))[j]==0){
				emptycount++;
			}else{
				fullcount++;
			}
		}
	}
	printf("Empty Beds: %d\n", emptycount);
	printf("Full Beds: %d\n", fullcount);
	return 0;
}
void updatebeds(int arr[][5], int nwards){
	int i=0;
	for (i=0; i<nwards; i++){
		printf("Enter the status of all beds in Ward %d (1=Occupied, 0=Empty):\n", i+1);
		int j=0;
		for (j=0; j<5; j++){
			scanf("%d", &arr[i][j]);
		}
	}	
}

