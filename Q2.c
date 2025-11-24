//Completed
#include<stdio.h>
#include<string.h>

void ReverseString(int n, char *str){
	for(int i=0; i<n/2; i++){
		int temp=str[i];
		str[i]=str[n-i-1];
		str[n-i-1]=temp;
	}
}
int main(){
	int s[100];
	printf("Enter a string: ");
	scanf("%[^\n]", s);
	int	length=strlen(s);	
	ReverseString(length, &s);
	printf("%s", s);
	
	return 0;
}
