#include <stdio.h>
int main(){
	int arrnum[10],lnum,snum;
	
	for(int i=0;i<10;i++){
		printf("please enter number:");
		scanf(" %d",&arrnum[i]);
	}
	lnum=snum=arrnum[0];
	for(int i=1;i<10;i++){
		if(arrnum[i]>lnum) lnum=arrnum[i];
		if(arrnum[i]<snum) snum=arrnum[i];		
	}
	printf("difference between largest and smallest: %d",lnum-snum);
	
	
	
	
	
	
	return 0;
}
