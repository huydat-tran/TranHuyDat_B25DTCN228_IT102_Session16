#include <stdio.h>
#include <string.h>

void countLetter(char string[1000],int length){
    int count = 0;
    for(int i = 0; i < length; i ++){
        if((string[i] >= 'a' && string[i]<= 'z' )|| (string[i] >='A' && string[i] <= 'Z')){
            count++;
        }
    }printf("Chuoi ki tu co %d chu cai",count);
}

int main(){
    char str[1000];
    printf("Nhap mot chuoi ki tu vao: ");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str, "\n")] = '\0';
    
    
    countLetter(str,strlen(str));
    
    
}
