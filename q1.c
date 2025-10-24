#include<stdio.h>
int main(){
int i=0,j=0,num=0,mult=0;
printf("enter the num: ");
scanf("%d",&num);
for(i=1;i<=num;i++){
	for(j=1;j<=10;j++){
		mult=i*j;
		printf("%4d  ",mult);
	}
	printf("\n");
}	
	
	
	
	
	return 0;
}
