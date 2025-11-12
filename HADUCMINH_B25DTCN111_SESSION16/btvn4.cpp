#include<stdio.h>
#include<string.h>

int main(){
	char str[]={'H','D','M','S','P'};
	char kyTu;
	int count=0;
	printf("Nhap vao mot ky tu bat ky");
	scanf("%c",&kyTu);
	for(int i=0;i<strlen(str);i++){
		if(str[i]==kyTu){
			count++;
		}
	}
	printf("So lan xuat hien cua kytu la %d",count);
}
