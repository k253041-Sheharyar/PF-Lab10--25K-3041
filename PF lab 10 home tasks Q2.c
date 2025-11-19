#include<stdio.h>
#include<string.h>

int main(){
	
	char str[25];
	int len, i, count=0, flag;
	
	printf("Enter Email:\n");
	scanf("%s", str);
	
	len = strlen(str);

	i=0;
	while(str[i] != '@'){
		
		count++;
		i++;
	}
	
	printf("Domain: ");
	for(i=count+1; i<len; i++){
		printf("%c", str[i]);
	}
	
	return 0;
}
