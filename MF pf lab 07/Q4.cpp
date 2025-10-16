#include <stdio.h>
int main(){
	char str[50];
	printf("please enter a mixed string: ");
	scanf("%[^\n]", str);
	for(int i=0;i<50;i++){
		if(str[i]>'a'&&str[i]<'z'){
			str[i]-=32;
		}else if(str[i]>'A'&&str[i]<'Z'){
			str[i]+=32;
		}
		
	}
	printf("here is the new string: %s",str);
	
}
