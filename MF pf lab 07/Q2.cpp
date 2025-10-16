#include <stdio.h>
int main(){
	int userinp[10];
	int search,count;
	for(int i=0;i<10;i++){
		printf("please enter number: ");
		scanf(" %d",&userinp[i]);
	}
	printf("please input the value to search: ");
	scanf(" %d",&search);
	for(int i=0;i<10;i++){
		if(userinp[i]==search) count++;
	}
	if(count==0) printf("No number present in array");
	else printf("number is:%d",count);
	
	
	
	
	return 0;
}
