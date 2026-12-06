#include<stdio.h>
#define size 7 
int main (){

int marks[size],n,small ;

for(int i=0 ; i<size ;i++){
    printf("enter numbers : ");
    scanf("%d",&marks[i]);
}
small = marks[0];
for(int i=0;i < size;i++){
    if(marks[i]<small)
    small = marks[i];
}
printf("smallest number is : %d\n",small);


return 0;

}



















