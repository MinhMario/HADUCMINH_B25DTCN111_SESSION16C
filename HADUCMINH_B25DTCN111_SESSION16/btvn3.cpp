#include<stdio.h>
#include<string.h>

int main(){
	char str[]={'H','D','M'};
	for(int i=strlen(str);i>=0;i--){
		printf("%c ",str[i]);
	}
}
