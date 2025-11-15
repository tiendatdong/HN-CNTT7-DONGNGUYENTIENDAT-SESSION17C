#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
int main(){
	char str1[100];
	char str2[100];
	printf("Nhap chuoi thu nhat: ");
	fgets(str1,sizeof(str1),stdin);
	str1[strcspn(str1,"\n")]='\0';
	printf("Nhap chuoi thu hai: ");
	fgets(str2,sizeof(str2),stdin);
	str2[strcspn(str2,"\n")]='\0';
	if(strstr(str1,str2) != NULL){
		printf("Co\n");
	}else{
		printf("Khong\n");
	}
}

