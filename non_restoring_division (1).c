#include<stdio.h>
int main(){
int n,dv,quo=0,rem=0,i;
printf("Enter dividend and divisor: ");
scanf("%d%d",&n,&dv);
for(i=30;i>=0;i--){
rem=(rem<<1)|((n>>i)&1);
if(rem>=0){rem=rem-dv;quo=(quo<<1)|1;}
else{rem=rem+dv;quo=quo<<1;}
}
if(rem<0) rem+=dv;
printf("Quo=%d Rem=%d",quo,rem);
}