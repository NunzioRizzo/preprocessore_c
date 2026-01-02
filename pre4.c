#include <stdio.h>
#include <math.h>
#define AREA(r) M_PI * r * r
#define PERIMETRO(r) 2 * M_PI * r

int main(){
    int r;
    float risultato_a, risultato_p;
    printf("Immetti il raggio del cerchio\n");
    scanf("%d", &r);
    risultato_a = AREA(r);
    risultato_p = PERIMETRO(r);
    printf("L'area del cerchio e\': %.2f\n", risultato_a);
    printf("Il perimetro del cerchio e\': %.2f\n", risultato_p);
    return 0;
}
