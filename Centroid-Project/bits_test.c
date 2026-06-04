
/* bits type (testing)
 *
 * These are strings of bits of variable length
 *
 * last update: September 29th, 2024
 *
 * AM
 */

#include "bits.c"
//#include "Centroide.c"


#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <time.h>

int main()
{
   printf("bits_t type\n");
   bits_t *zero = bits_zeros(24);
   bits_println(zero);
   printf("Number of 0's : %lu\n",(unsigned long)bits_nzeros(zero));
   bits_t *one = bits_ones(20);
   bits_println(one);
   printf("Number of 1's : %lu\n",(unsigned long)bits_nones(one));
   printf("These two bit strings are identical : ");
   bool answer = bits_equals(zero,one);
   if (answer) printf("YES!\n"); else printf("NO\n");
   bits_t *random = bits_random(40);
   bits_println(random);
   printf("Number of 0's : %lu\n",(unsigned long)bits_nzeros(random));
   printf("Number of 1's : %lu\n",(unsigned long)bits_nones(random));
   printf("Cloning ... ");
   bits_t *cloned = bits_clone(random);
   bits_println(cloned);
   printf("These two bit strings are identical : ");
   answer = bits_equals(cloned,random);
   if (answer) printf("YES!\n"); else printf("NO\n");
   bits_free(cloned);
   bits_free(random);
   bits_free(one);
   bits_free(zero);

   srand(time(NULL)); // Initialisation de la graine pour rand()

    // Créer des chaînes de bits de 32 bits (4 octets)
    bits_t *bits1 = bits_zeros(32);                 // Chaîne 1 : tous les bits à 0
    bits_t *bits2 = bits_ones(32);                  // Chaîne 2 : tous les bits à 1
    bits_t *bits3 = bits_zeros(32);                 // Chaîne 3 : mixte
    bits_t *bits4 = bits_ones(32);
    bits_t *bits5 = bits_ones(32);

    // Remplir bits3 et bits4 avec des valeurs spécifiques
    bits3->byte[0] = 0b10011101; 
    bits3->byte[1] = 0b01001111;
    bits3->byte[2] = 0b11100011;
    bits3->byte[3] = 0b10101000;

    bits5->byte[0] = 0b01010101; 
    bits5->byte[1] = 0b00001111;
    bits5->byte[2] = 0b11110000;
    bits5->byte[3] = 0b11111111;
    

    // Tableau de chaînes de bits
    bits_t *array[] = {bits1, bits2, bits3, bits4, bits5};

    // Calculer le centroïde
    bits_t *centroid = bit_centroid(5, array);

    // Afficher les chaînes originales et le centroïde
    printf("Bits1:     "); bits_println(bits1);
    printf("Bits2:     "); bits_println(bits2);
    printf("Bits3:     "); bits_println(bits3);
    printf("Bits4:     "); bits_println(bits4);
    printf("Bits5:     "); bits_println(bits5);
    printf("Centroïde: "); bits_println(centroid);

    // Libérer la mémoire
    bits_free(bits1);
    bits_free(bits2);
    bits_free(bits3);
    bits_free(bits4);
    bits_free(bits5);
    bits_free(centroid);

   


   
   
};

