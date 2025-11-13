#include <stdio.h>
#include <string.h>

void printString(char string[],int length){
	printf("Chuoi ki tu la: ");
	for(int i = 0 ; i < length ; i ++){
		printf("\t%c",string[i]);
	}printf(" \n");
}

int main(){
	char str[1000];	
	printf("\nNhap cac ki tu vao mang: ");
	fgets(str,sizeof(str),stdin);
	printString(str,strlen(str));
	
	
}
