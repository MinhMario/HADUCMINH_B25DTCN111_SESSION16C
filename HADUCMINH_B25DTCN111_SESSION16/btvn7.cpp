#include<stdio.h>
#include<ctype.h>
#include<string.h>

int main(){
	char str[100];
	int count=0;
	int chuso=0;
	int dacbiet=0;
	printf("Nhap chuoi: ");
	fgets(str,sizeof(str),stdin);
	for(int i=0;i<strlen(str);i++){
	 if((str[i] >= 'A' && str[i] <= 'Z') || 
           (str[i] >= 'a' && str[i] <= 'z')) {
            count++;
        } else if(str[i] >= '0' && str[i] <= '9') {
            chuso++;
        }else{
        	dacbiet++;
		}
	}
	printf("%d la so ky tu",kytu);
	printf("%d la so chu so",chuso);
	printf("%d la so ky tu dac biet",dacbiet);
	printf("Tong so ky tu trong chuoi la %d",count+chuso+dacbiet);
}
	


