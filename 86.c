#include<stdio.h>
int main(){
for(int i=1; i<=5; i++){
for(int j=1; j<=5; j++){
if(j<=5-i){
 printf("  ");
} 
else{
printf("* ");
}
}
printf("    |    ");
int num=1;
for(int j=1; j<=5; j++){
if(j<=5-i){
 printf("  ");
} 
else{
printf("%d ",num++);
}
}
printf("    |    ");
char ch='A';
for(int j=1; j<=5; j++){
if(j<=5-i){
 printf("  ");
} 
else{
printf("%c ",ch++);
}
}
printf("\n");
}
return 0;
}