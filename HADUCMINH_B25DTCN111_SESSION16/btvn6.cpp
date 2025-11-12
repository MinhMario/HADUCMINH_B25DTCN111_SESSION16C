#include<stdio.h>
#include<string.h>

int main(){
	char str[100];
	int size =(int)strlen(str);
	int count=0;
	int appear=0;
	printf("Nhap chuoi: ");
	fgets(str,sizeof(str),stdin);
		if(size>0&&str[size-1]=='\n'){
		str[size-1]='\0';
		size--;
	}
	for(int i = 0; i < strlen(str); i++) {
        if((str[i] >= 'A' && str[i] <= 'Z') || 
           (str[i] >= 'a' && str[i] <= 'z')) {
            count++;
        }
    }
    for(int i=0;i<size;i++){
    	if(str[i]=' '){
    		appear=0;
		}
	}
	printf("so ky tu la %d",count);
}
