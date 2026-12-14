#include <Stdio.h>
int main(){

	int arr[5];
	for(int i=0;i<5;i++){
		scanf("%d",&arr[i]);
	}
	for(int i=0;i<5-1;i++){
		for(int j=0;j<5-1-i;j++){
		
		int temp;
		if(arr[j]>arr[j+1]){
			temp=arr[j];
			arr[j]=arr[j+1];
			arr[j+1]=temp;
		}
		}
	}
	for(int i=0;i<5;i++){
		printf("%d",arr[i]);
	}
	return 0;
}
