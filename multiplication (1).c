#include<stdio.h>
int main(){
int x,y,mul=0,sign=0;
printf("Enter two nums: ");
scanf("%d%d",&x,&y);
if(x<0){x=-x;sign=!sign;}
if(y<0){y=-y;sign=!sign;}
while(y!=0){
if(y%2==1) mul+=x;
x=x<<1;
y=y>>1;
}
if(sign) mul=-mul;
printf("Ans=%d",mul);
}