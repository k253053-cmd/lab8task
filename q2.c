#include<stdio.h>
int main(){
int matrix[3][4]={{10,22,35,41},{50,65,73,80},{91,10,11,12}};
int i,j=0;
int max=0;
int row=0;
int column=0;
for(i=0;i<3;i++){
	for(j=0;j<4;j++){
		if(matrix[i][j]>max){
			max=matrix[i][j];
			row=i;
			column=j;
		}
	}
}
printf("%d ",max);
printf("row is %d and column is %d",row,column);
	
	return 0;
}
