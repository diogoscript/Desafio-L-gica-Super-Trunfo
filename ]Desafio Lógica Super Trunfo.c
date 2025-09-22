#include <stdio.h>

typedef struct {
    char nome[20];
    int atk;
    int def;
    int vel;
} Carta;

int main() {
    Carta jogador = {"Dragao", 95, 80, 60};
    Carta pc      = {"Cavaleiro", 70, 85, 50};

    int escolha;
    printf("Sua carta: %s (ATK:%d DEF:%d VEL:%d)\n",
           jogador.nome, jogador.atk, jogador.def, jogador.vel);

    printf("\nEscolha atributo para disputar:\n");
    printf("1 - Ataque\n2 - Defesa\n3 - Velocidade\n> ");
    scanf("%d", &escolha);

    int valJog = (escolha == 1) ? jogador.atk :
                 (escolha == 2) ? jogador.def : jogador.vel;

    int valPC  = (escolha == 1) ? pc.atk :
                 (escolha == 2) ? pc.def : pc.vel;

    printf("\nCarta do PC: %s (ATK:%d DEF:%d VEL:%d)\n",
           pc.nome, pc.atk, pc.def, pc.vel);

    printf("\nResultado: %d x %d\n", valJog, valPC);

    if (valJog > valPC) printf("Voce ganhou!\n");
    else if (valJog < valPC) printf("Voce perdeu!\n");
    else printf("Empate!\n");

    return 0;
}