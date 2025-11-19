#include<stdio.h>
#include<string.h>

int main(){
	char word[4][10] = {"Apple", "banana", "grapes", "orange"};
	int i, j;
	// string replacement
	strcpy(word[1], "mango");
	for(i=0; i<4; i++){
		printf("%s\n", word[i]);
		printf("%d\n", strlen(word[i]));
	}
	// printing strings and characters
	for(i=0; i<4; i++){
		printf("%s\n", word[i]);
		j=0;
		while(word[i][j] != '\0'){
			printf(" %c\n", word[i][j]);
			j++;
		}
	}
	return 0;
}
