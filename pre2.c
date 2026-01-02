#include <stdio.h>
#define ABSOLUTE(num) -1

int main(){
    int num, risultato;
    printf("Inserisci un numero:\n");
    scanf("%d", &num);
        if(num >= 0){
            printf("Il valore assoluto e\': %d\n", num);
        }
        if(num < 0){
            risultato = num * ABSOLUTE(num);
            printf("Il valore assoluto e\': %d\n", risultato);
        }
}
