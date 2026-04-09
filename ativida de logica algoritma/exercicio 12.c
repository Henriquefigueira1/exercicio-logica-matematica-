#include <stdio.h>

int main() {
	
    float media1, media2, somaMedias, mediaDasMedias;

   
    media1 = (7 + 8 + 9) / 3.0;
    media2 = (4 + 5 + 6) / 3.0;

   
    somaMedias = media1 + media2;
    mediaDasMedias = (media1 + media2) / 2.0;

  
    printf("Media 1: %.2f\n", media1);
    printf("Media 2: %.2f\n", media2);
    printf("Soma das medias: %.2f\n", somaMedias);
    printf("Media das medias: %.2f\n", mediaDasMedias);

    return 0;
}