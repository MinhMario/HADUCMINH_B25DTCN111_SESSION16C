#include<stdio.h>
#include<string.h>

int main(){
	char str[100];
	int appear=0;
	int count =0;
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
			count++;
		}
	}
	printf("So ky tu la %d",count);	
}
