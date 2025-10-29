#include<stdio.h>
int main(){
int white =0;
char inverted[4][4]={0};
char original[4][4]={
{1, 0, 1, 0},
{0, 1, 0, 1},
{1, 1, 0, 0},
{0, 0, 1, 1}};
for(int i=0;i<4;i++){
    for(int j=0;j<4;j++){
        if(original[i][j]==1){
original[i][j]='*';
inverted[i][j]=' ';
white++;
  }
  else{
    original[i][j]=' ';
    inverted[i][j]='*';
   
  }
    }
}
for(int k=0;k<4;k++){
    for(int l=0;l<4;l++){
        printf(" %c",original[k][l]);
    }
    printf("\n");
}
printf("\n");
for(int k=0;k<4;k++){
    for(int l=0;l<4;l++){
        printf(" %c",original[k][l]);
    }
for(int n=0;n<4;n++){
        printf(" %c",inverted[k][n]);
    }
    printf("\n");
    }
printf("White pixels in original: %d\n",white);
    return 0;
}