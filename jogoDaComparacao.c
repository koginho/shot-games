#include <stdio.h>
#include <stdlib.h>
#include <time.h>


int main () {
    int computerNumber, playerNumber, result;
    char comparisonType;

    // Gerar número aleatório
    srand(time(NULL));
    computerNumber = rand() % 100 + 1; 

    //Opções do jogador
    printf("    _                         _\n");
    printf("   (_) ___   __ _  ___     __| |\n");
    printf("   | |/ _ | / _` |/ _ |   / _` |/ _` | \n");
    printf("   | | (_) | (_| | (_) | | (_| | (_| |\n");
    printf("  _/ ||___/ |__, ||___/   |__,_||__,_|\n");
    printf(" |__/_ ___  |___/___  _ __   __ _ _ __ __ _  ___|/|/_  ___\n");
    printf("  / __/ _ || '_ ` _ || '_ | / _` | '__/ _` |/ __/ _` |/ _ | \n");
    printf(" | (_| (_) | | | | | | |_) | (_| | | | (_| | (_| (_| | (_) |\n");
    printf("  |___|___/|_| |_| |_| .__/ |__,_|_|  |__,_||___|__,_||___/ \n");
    printf("                     |_|                     )_)            \n");
    printf("-= Você deve escolher um número e um tipo de comparação:\n");
    printf("-= L. Maior.\n");
    printf("-= S. Menor.\n");
    printf("-= E. Igual\n");

    printf("-= Escolha o tipo de comparação: ");
    scanf("%c", &comparisonType);

    printf("-= Escolha um número (entre 1 e 100): ");
    scanf("%d", &playerNumber);

    if (playerNumber >= 1 && playerNumber <= 100)
    {
    }
    else {
        printf("Número invalido...\n");
        return 0;
    }
    

    switch (comparisonType)
    {
    case 'L':
    case 'l':
        printf("-= Opção escolhida: L\n");
        result = playerNumber > computerNumber ? 1 : 0;
        break;
    case 'S':
    case 's':
        printf("-= Opção escolhida: S\n");
        result = playerNumber < computerNumber ? 1 : 0;
        break;
    case 'E':
    case 'e':
        printf("-= Opção escolhida: E\n");
        result = playerNumber == computerNumber ? 1 : 0;
        break;
    default:
        printf("-= Opção inválida...\n");
        break;
    }

    printf("-¨-_-*=-⁻_-¨-_-*=-⁻_-¨-_-*=-⁻_-¨-_-*=-⁻_-\n");
    printf("-= O número do computador é: %d\n", computerNumber);
    printf("-= O seu número é: %d\n", playerNumber);
    
    switch (result)
    {
    case 1:
        printf("_-*= Você venceu! =*-_\n");
        break;
    default:
        printf("_-*= Você perdeu! =*-_\n");
        break;
    }

    printf("  _____ ___ __  __ \n");
    printf(" |  ___|_ _|  |/  |\n");
    printf(" | |_   | || ||/| |\n");
    printf(" |  _|  | || |  | |\n");
    printf(" |_|   |___|_|  |_|\n");

    return 0;
}