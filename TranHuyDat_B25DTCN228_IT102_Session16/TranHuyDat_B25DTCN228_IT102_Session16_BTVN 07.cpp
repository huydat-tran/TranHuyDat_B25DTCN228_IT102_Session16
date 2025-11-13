#include <stdio.h>
#include <string.h>

void countCharacters(char string[1000], int length){
    int count = 0;
    int digits = 0;
    int special =0;
    for( int i = 0; i < length; i ++){
        if((string[i] >= 'a' && string[i] <= 'z') || (string[i] >= 'A' && string[i] <= 'Z')){
            count ++;
        }else if(string[i] >= '0' && string[i] <= '9' ){
            digits++;
        }else{
            special++;
        }
        
        
    }printf("\nChuoi co %d chu cai",count);
    printf("\nChuoi co %d so",digits);
    printf("\n Chuoi co %d ki tu",special);
}

int main(){
    char str[1000];
    printf("Nhap chuoi ki tu vao day: ");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str, "\n")] = '\0';
    
    countCharacters(str,strlen(str));
}
