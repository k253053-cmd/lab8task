#include<stdio.h>
int main(){
for(int i=1;i<=5;i++){
int stars=2*i-1;
int space=5-i;
int num=1;
for(int s=0;s<space;s++){
 printf("  ");
}
for(int k=0;k<stars;k++){
 printf("* ");
}
for(int s=0;s<space;s++){
 printf("  ");
}
printf(" | ");
for(int s=0;s<space;s++){
 printf("  ");
}
for(int k=0;k<stars;k++){
 printf("%d ",num++);
}
for(int s=0;s<space;s++){
 printf("  ");
}
printf(" | ");
for(int s=0;s<space;s++){
 printf("  ");
}
char letters='A';
for(int k=0;k<stars;k++){
 printf("%c ",letters++);
}
printf("\n");
}
return 0;
}