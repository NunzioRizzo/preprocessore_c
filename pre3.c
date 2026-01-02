#include <stdio.h>
#define CUBE(num) num * num

int main(){
    int num, risultato;
    printf("Inserisci un numero:\n");
    scanf("%d", &num);
    risultato = num * CUBE(num);
    printf("Il cubo e\': %d\n", risultato);
    return 0;
}
