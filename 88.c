#include<stdio.h>
int main(){
/*
A teacher needs to organize seating for students in a classroom that has 5 rows with 5 desks in each row. Create a program that shows which desks are occupied and which are empty. The seating should follow this pattern: students sit in every other desk, creating a checkerboard- style arrangement where occupied desks are separated by empty ones. The program should display the final seating chart showing exactly where students are sitting.
*/
int class[5][5]={0};
printf("The class has 13 students and 25 seats\n");
for(int i=0;i<5;i++){
for(int j=0;j<5;j++){
printf("is student sitting at row %d, desk %d? 1 for yes, 0 for no: ",i+1,j+1);
scanf("%d",&class[i][j]);
}
}
printf("\nOriginal arrangement:\n");
for(int k=0;k<5;k++){
for(int l=0;l<5;l++){
if(class[k][l]==1){
printf("S ");
}else{
printf("E ");
}
}
printf("\n");
}
for(int m=0;m<5;m++){
for(int n=0;n<5;n++){
int sum=m+n;
if(sum%2==0){
class[m][n]=1;
}else{
class[m][n]=0;
}
}
}
printf("\nFinal Chart:\n");
for(int o=0;o<5;o++){
for(int p=0;p<5;p++){
if(class[o][p]==1){
printf("S ");
}else{
printf("E ");
}
}
printf("\n");
}
return 0;
}