#include <stdio.h>
int main(){
  int nombre = 0;
  printf("entrez un nombre :");
  scanf("%d", &nombre);

  if (nombre >= 0 && nombre <= 1000 ){
    printf("la table de %d est :\n", nombre);
    for (int i = 1; i <= 20; i++)
         printf("%d * %d = %d\n", nombre, i, nombre * i);
  } else 
       printf("Entrez un nombre dans l'intervalle de 0 à 1000");

  return 0;
  
}