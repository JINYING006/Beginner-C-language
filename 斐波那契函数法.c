#include<stdio.h>
int fibonacci(int n){
	if(n==0)
	return 0;
	if(n==1||n==2){
		return 1;
	}
	int a=1,b=1,c;
	for(int i=3;i<=n;i++){
		c=a+b;
		a=b;
		b=c;
	}return b;
}
int main(){
	int n;
	scanf("%d",&n);
	for(int i=0;i<=n;i++)
		{
			 if(i%5==0&&i!=0) printf("\n"); 
			 	int fib=fibonacci(i);
			 printf("%12d",fib);		
		}
		printf("\n");
		return 0;
}


