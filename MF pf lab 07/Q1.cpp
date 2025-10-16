#include <stdio.h>
int main(){
	int shift[5]={1,2,3,4,5};
	int temp;
	temp=shift[4];
	for(int i=4;i>0;i--){
		shift[i]=shift[i-1];
	}
	shift[0]=temp;
	for(int i=0;i<5;i++){
		printf("%d",shift[i]);
	}
	
	
	return 0;
}
