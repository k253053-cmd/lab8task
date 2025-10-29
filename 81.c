#include<stdio.h>
int main(){
int class1[4]= {85,92,78,90};
int class2[4]= {88,76,95,84};
int class3[4]= {90,85,88,92};
int sum1=0;
int avg1=0;
int avg2=0;
int avg3=0;
int sum2=0;
int sum3=0;
for(int i=0;i<4;i++){
sum1=sum1+class1[i];
}
avg1=sum1/4;
printf("average of class 1 is:%d\n",avg1);
for(int j=0;j<4;j++){
sum2=sum2+class2[j];
}
avg2=sum2/4;
printf("average of class 2 is:%d\n",avg2);
for(int k=0;k<4;k++){
sum3=sum3+class3[k];
}
avg3=sum3/4;
printf("average of class 3 is:%d\n",avg3);









    return 0;
}