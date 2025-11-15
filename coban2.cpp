#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
int main(){
	char str[100];
	printf("Nhap chuoi: ");
	fgets(str,sizeof(str),stdin);
	int choose;
	printf("Moi ban chon: ");
	scanf("%d",&choose);
	switch(choose){
		case 1:{
			for(int i=0;i<strlen(str);i++){
			str[i]= toupper(str[i]);
	    	}
        	printf("Mang sau khi format la: %s",str);
			break;
		}
		case 2:{
			for(int i=0;i<strlen(str);i++){
				str[i]=tolower(str[i]);
			}
			printf("Mang sau khi format la: %s",str);
			break;
		}
	}
}


