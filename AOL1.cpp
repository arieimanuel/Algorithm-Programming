#include <stdio.h>
#include <string.h>
int main(){
    char s[1000];
    // mendapatkan string hingga end of line
    scanf("%[^\n]",&s);getchar();
    // lakukan reverse string dengan membalik printnya
    // dari index akhir hingga ke awal
    for(int i=strlen(s) - 1;i >= 0; i--){
        // jika huruf non kapital maka ubah ke kapital
        if(s[i] >= 'a' && s[i] <= 'z'){
            // dapatkan index dari huruf non kapital
            int idx = s[i] - 'a';
            // print kan dengan index +  huruf kapital
            printf("%c",idx + 'A');
        }else{
            // dapatkan index dari huruf kapital
            int idx = s[i] - 'A';
            // print kan dengan index +  huruf non kapital
            printf("%c",idx + 'a');
        }
    }
    return 0;
}