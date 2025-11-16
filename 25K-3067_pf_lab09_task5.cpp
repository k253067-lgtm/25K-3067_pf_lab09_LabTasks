
#include<stdio.h>
void printData(void *ptr, char type){
    switch (type){
        case 'i': case 'I':
            printf("Data : %d", *((int *)ptr)); break;
        case 'f': case 'F':
            printf("Data : %.5f", *((float *)ptr)); break; 
        case 'c': case 'C':
            printf("Data : %c", *((char *)ptr)); break;    
    }
}
int main()
{
    char datatype;
    void *point;
    printf("Enter type of data (i=int,f=float,c=char), then the data:\n");
    scanf("%c", &datatype );
    switch (datatype){
        case 'i': case 'I':
            {int data=0;
            scanf("%d", &data); point= &data;break;
            
            }
        case 'f': case 'F':
            {float data=0;
            scanf("%f", &data);point= &data; break;
             }
        case 'c': case 'C':
            {char data;
            scanf(" %c", &data); point= &data;break;
             }   
    }
    
    printData(point, datatype);
    
    
    
    return 0;
}
