
#include <stdio.h>

void verifier_acces(int age, int joueurs, int adulte, int reservation){
    if (reservation == 0){
        printf("Reservation obligatoire\n");
    }else if (joueurs < 2){
        printf("Groupe trop petit\n");
    }else if (joueurs > 6){
        printf("Groupe trop grand\n");
    }else if (age < 10){
        printf("Acces refuse\n");
    }else if (age <= 13){
        if (adulte == 1 && joueurs >= 3)
            printf("Acces autorise\n");
        else
            printf("Acces refuse\n");
    }else if (age <= 17){
        if (joueurs >= 4 || adulte == 1)
            printf("Acces autorise\n");
        else
            printf("Acces refuse\n");
    }else{
        printf("Acces autorise\n");
    }
}

int main(void){
    int age;
    int joueurs;
    int adulte;
    int reservation;

    age = 15;
    joueurs = 3;
    adulte = 0;
    reservation = 1;
    verifier_acces(age, joueurs, adulte, reservation);
    return (0);
}
