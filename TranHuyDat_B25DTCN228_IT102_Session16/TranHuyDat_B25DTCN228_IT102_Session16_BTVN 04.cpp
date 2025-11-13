#include <stdio.h>
#include<string.h>

void inputCharacter(char string[1000],int length){
	printf("Nhap chuoi ki tu muon nhap vao: ");
	fgets(string,length,stdin);
	string[strcspn(string,"\n")] = '\0';
}

void countCharacter(char string[1000]){
	int length = strlen(string) ;
	int count = 0;
	int counted[256] = {0};
	for(int i = 0 ; i < length ;  i ++){
		count = 0;
		unsigned char c = string[i];
		if(!counted[c]){
		
		for(int j = 0; j < length ; j ++){
			if(string[j] == c){
				count ++;
			}
		}printf("\n%c xuat hien %d lan",string[i], count);
		counted[c] = 1;
	}
}
}

int main(){
	char str[1000];
	inputCharacter(str,sizeof(str));
	countCharacter(str);
	
	
}
