#include<stdio.h>
#include<string.h>
//B1 : tao fuction dem ky tu va in ra countChar voi 2 tham so input[] và size 
void countChar(char input[],int length){
// B2 : Tao mang so nguyen co 128 phan tu , tuong ung 128 ky tu trong ASCII 
	int charactor[128] ;
// B3 : Duyet tung phan tu trong mang va gan gia tri = 0 ;
	for(int i = 0 ; i < 128 ; i++){
		charactor[i] = 0 ;
	}
// B4 : duyet qua tung phan tu trong chuoi va tien hanh dem ky tu
	for(int i = 0 ; i < length ; i++ ){
		charactor[input[i]]++;
	}
// B5 : In ra ky tu va so lan xuat hien	
	for(int i = 0 ; i < 128 ; i++){
		if(i == ' '){
			continue;
		}
		if(charactor[i] > 0){
			printf("%c : %d \n",i,charactor[i]);
		}
	}
}
int main (){
	char input[] = "nguyen cong huong";
	int length = strlen(input);
	countChar(input,length);
}
//BAI NAY KHONG TINH VI TOI THAM KHAO
