#include<stdio.h>
#include<string.h>

int main(){
	int i, vowel=0, consonant=0, digit=0, space=0;
	char str[50];
	printf("Enter a text:\n");
	fgets(str, 50, stdin);
	str[strcspn(str, "\n")] = '\0';
	
	int len = strlen(str);
	for(i=0; i<len; i++){
		if(str[i] == 'a' || str[i] == 'A' || str[i] == 'e' || str[i] == 'E' || str[i] == 'i' || str[i] == 'I' || str[i] == 'o' || str[i] == 'O' || str[i] == 'u' || str[i] == 'U'){
			vowel++;
		}
		else if(str[i] >= 'A' && str[i] <= 'Z' || str[i] >= 'a' && str[i] <= 'z'){
			consonant++;
		}
		if(str[i] >= '0' && str[i] <= '9'){
			digit++;
		}
		if(str[i] == ' '){
			space++;
		}
	}

	printf("Statistics:\n");
	printf("Vowels: %d\n", vowel);
	printf("Consonants: %d\n", consonant);
	printf("Digits: %d\n", digit);
	printf("Spaces: %d\n", space);
	printf("Total characters: %d\n", len);
	
	return 0;
}
