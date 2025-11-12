#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
	char str[100];
	int appear=0;
	printf("Nhap chuoi:");
	fgets(str,sizeof(str),stdin);
	int size=(int)strlen(str);
	if(size>0&&str[size-1]=='\n'){
		str[size-1]='\0';
		size--;
	}
	for(int i=0;i<size;i++){
		if(str[i]==' '){
			appear=0;
		}else if(!appear){
			appear=1;
			str[i]=toupper(str[i]);
		}else{
			str[i]=tolower(str[i]);
		}
	}
	printf("chuoi ky tu la %s",str);	
}
