#include<stdio.h>
int main(){
int num,divi,quo=0,rem=0,i;
printf("Enter dividend and divisor: ");
scanf("%d%d",&num,&divi);
for(i=30;i>=0;i--){
rem=(rem<<1)|((num>>i)&1);
quo=quo<<1;
if(rem>=divi){rem=rem-divi;quo=quo+1;}
}
printf("Quo=%d Rem=%d",quo,rem);
}