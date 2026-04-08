#include <stdio.h>

int main() {
    int g;

    printf("Vladimir Djurdjev\n");
    printf("111/24\n");
    printf("unesite godinu rodjenja: ");
    scanf("%d", &g);

    if(g % 4 == 0 && g % 100 != 0 ){
        printf("rodjen si u prestupnoj godini");
    }
    else{
        printf("nisi rodjen u prestupnoj godini");
    }

    return 0;
}
