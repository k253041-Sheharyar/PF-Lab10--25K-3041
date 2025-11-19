#include<stdio.h>
#include<string.h>
// Q5 and Q6 are same
int main(){
	
	int i, n, max, sum=0;
	float avg;
	char max_name[25];
	
	printf("Enter number of students:\n");
	scanf("%d", &n);
	
	char name[n][25];
	int marks[n];
	max = 0;
	
	for(i=0; i<n; i++){
		printf("Enter student %d name:\n", i+1);
		scanf("%s", name[i]);
		printf("Enter marks for student %d:\n", i+1);
		scanf("%d", &marks[i]);
		sum += marks[i];
		if(max < marks[i]){
			max = marks[i];
			strcpy(max_name, name[i]);
		}	
	}
	avg = (float)sum/n;
	printf("\nStudent Marks:\n\n");
	printf("Name \t Marks:\n\n");
	for(i=0; i<n; i++){
		printf("%s \t %d\n", name[i], marks[i]);
	}
	printf("Highest scorer: %s with %d marks\n", max_name, max);
	printf("Average marks: %.2f", avg);
	
	return 0;
}
