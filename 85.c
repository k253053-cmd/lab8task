#include <stdio.h>
int main(){
int cold;
int current =0;
int temp[4][4]={
     {12, 15, 10, 9},
     {11, 8, 12, 13},
     {14, 13, 9, 7},
     {16, 11, 10, 8}};
printf("cold spots found:\n");
for(int i=0;i<4;i++){
    for(int j=0;j<4;j++){
cold=1;
current = temp[i][j];
if(i>0 && temp[i-1][j]<=current) cold=0;
if(i<3 && temp[i+1][j]<=current) cold=0;
if(j>0 && temp[i][j-1]<=current) cold=0;
if(j<3 && temp[i][j+1]<=current) cold=0;
if(cold){
printf("- At position (%d,%d) with temperature %d°C\n",i,j,current);
}
    }
}
return 0;
}

