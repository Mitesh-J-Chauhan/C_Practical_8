#include<stdio.h>
void cube(int *ptr,int size){
	int i,j;
	printf ("CUBE OF ALL ELEMENTS ARE:\n");
	for (i=0;i<size;i++){
		for(j=0;j<size;j++){
			int val=*(ptr+i *size+j);
			printf("%d ",val*val*val);
		}
		printf("\n");
	}
}
	int main(){
		int size;
		int i,j;
		  printf("ENTER THE SIZE:");
		  scanf("%d",&size);
		  
		int arr[size][size];
		    printf("ENTER THE ARRAY ELEMENTSS:");
		for (i=0;i<size;i++){
		   for(j=0;j<size;j++){
		     	printf("%d",&arr[i][j]);
			 }
         }
        for (i=0;i<size;i++){
		   for(j=0;j<size;j++){
		   	printf("%d",arr[i][j]);
		   }
		   printf("\n");
	}
	cube(&arr[0][0],size);
}
