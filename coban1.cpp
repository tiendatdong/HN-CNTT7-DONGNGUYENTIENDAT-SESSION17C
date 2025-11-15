#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
int main(){
	char str[100];
	int isPalindrome=1;
	printf("Nhap chuoi: ");
	fgets(str,sizeof(str),stdin);
	str[strcspn(str,"\n")]=0;
	int length=strlen(str);
	for(int i=0;i<length/2;i++){
		if(str[i] != str[length-i-1]){
			isPalindrome=0;
			break;
		}
   }
   if(isPalindrome){
   	printf("Chuoi %s la palindrome",str);
   }else{
   	printf("Chuoi %s khong la palindrome",str);
   }
}


