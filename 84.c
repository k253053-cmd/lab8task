#include<stdio.h>
int main(){
int row[3][3]={
    {1,0,1},
    {0,0,1},
    {1,1,0}};
for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
if(row[i][j]==1){
printf("seat %d,row %d is booked\n",j+1,i+1);
}
else{
    printf("seat %d, row %d is available\n",j+1,i+1);
}
    }
}
    return 0;
}