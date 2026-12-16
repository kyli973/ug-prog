#include <stdio.h>

int	main(void)
{
	int	age = 15;
	int	joueurs = 3;
	int	adulte = 0;
	int	reservation = 1;

	if (reservation == 0)
		printf("Réservation obligatoire\n");
	else if (joueurs < 2)
		printf("Groupe trop petit\n");
	else if (joueurs > 6)
		printf("Groupe trop grand\n");
	else if (age < 10)
		printf("Accès refusé\n");
	else if (age <= 13 && adulte == 1 && joueurs >= 3)
		printf("Accès autorisé\n");
	else if (age >= 14 && age <= 17 && (joueurs >= 4 || adulte == 1))
		printf("Accès autorisé\n");
	else if (age >= 18)
		printf("Accès autorisé\n");
	else
		printf("Accès refusé\n");
	return (0);
}
