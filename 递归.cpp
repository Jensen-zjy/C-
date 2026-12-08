#include <stdio.h>
int f(int i){
	if(i==0)
	return 1;
	if(i==1)
	return 3;
	if(i>=2)
	return 3*f(i-1)-2*f(i-2) ;
}
int main(){
	int sum=0;
	for(int i=0;i<10;i++){
		sum=sum+f(i);
	}
	printf("%d",sum);
	return 0;
} 
