#include<stdio.h>
#include<string.h>

int main(){
	
	char str[15];
	int i, upper=0, digit=0, special=0;
	printf("Enter Password:\n");
	scanf("%s", str);
	
	int len = strlen(str);
	if(len < 8){
		printf("Password must be at least 8 characters long!\n");	
	}
	else{
		for(i=0; i<len; i++){
			if(str[i] >='A' && str[i] <='Z'){
				upper = 1;
			}
			if(str[i] >= '0' && str[i] <= '9'){
				digit = 1;
			}
			if(str[i] == '!' || str[i] == '@' || str[i] == '#' || str[i] == '$' || str[i] == '%'){
				special = 1;
			}	
		}
	}
	
	if(upper && digit && special){
		printf("Very Strong Password!!\n");
	}
	else{
		printf("Weak password!\n");
	}
	
	return 0;
}
