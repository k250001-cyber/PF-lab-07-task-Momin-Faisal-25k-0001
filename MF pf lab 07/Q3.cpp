#include <stdio.h>
int main(){
	int pass[10],fail[10];
	int numofpass=0,numoffail=0,num,sumofpass=0,sumoffail=0;
	 float averagepass,averagefail;
	printf("please enter a number: ");
	scanf("%d",&num);
	while(num!=-1){
		if(num>5 && num<=10){
			pass[numofpass]=num;
			numofpass++;
			sumofpass+=num;
		}else if(num>=0 && num<=5){
			fail[numoffail]=num;
			numoffail++;
			sumoffail+=num;
		}else {
		printf("wrong input\n");
		
		}
		printf("please enter a number: ");
		scanf(" %d",&num);
		
	}
	for(int i=0;i<numofpass;i++){
	
	printf("passed number: %d \n",pass[i]);
	}
	for(int i=0;i<numoffail;i++){
	
	printf("failed number: %d \n",fail[i]);
	}
	averagepass=float(sumofpass)/float(numofpass);
	printf("average passing number: %.2f\n",averagepass);
	averagefail=float(sumoffail)/float(numoffail);
	printf("average passing number: %.2f",averagefail);

	
	
	
	
	
	
	return 0;
}
