#include <stdio.h>

#define K 1936.26
#define EU(euro) euro * K
#define LI(lira) lira / K

int main(){
    int scelta;
    float euro, lira, ris;
        printf("\n1. EURO - LIRA\n");
        printf("2. LIRA - EURO\n");
        scanf("%d", &scelta);

        switch(scelta){
            case 1:
                printf("Inserisci la cifra in euro:\n");
                scanf("%f", &euro);
                ris = EU(euro);
                printf("La cifra in lire e\': %.2f\n", ris);
                break;
                case 2:
                printf("Inserisci la cifra in lira:\n");
                scanf("%f", &lira);
                ris = LI(lira);
                printf("La cifra in euro e\': %.2f\n", ris);
            break;
            default:
                printf("Operazione non riconosciuta\n");
        }
    }
