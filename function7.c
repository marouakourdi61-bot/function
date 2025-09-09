#include <stdio.h>
#include <string.h>
void inverser_chaine(char str[]){
    int longueur = strlen(str);
    for(int i = 0; i < longueur / 2; i++){
        char temp = str[i];
        str[i] = str[longueur - i - 1];
        str[longueur - i - 1] = temp;
    }
}
int main(){
    char mot[] = "bonjour";
    printf("avant: %s\n", mot);
    inverser_chaine(mot);
    printf("apres: %s\n", mot);
    return 0;
}