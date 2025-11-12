#include<stdio.h>
#include<string.h>

int main(){
	char str[100];
	printf("Nhap chuoi: ");
	fgets(str,sizeof(str),stdin);
	int size=(int)strlen(str);

	char deleteCharacter;
	printf("Nhap ky tu can xoa: ");
	scanf("%c",&deleteCharacter);

	for(int i=0;i<size;i++){
		if(str[i]== deleteCharacter){
			for(int j=i;j<size;j++){
				str[j]=str[j+1];
			}
			size--;
			i--;
		}	
	}
	printf("Chuoi sau khi thay doi la %s",str);
}
