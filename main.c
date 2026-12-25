#include <stdio.h>
#include <locale.h>

int main(void) {
    setlocale(LC_ALL, "");
    int opcao;

    printf("Escolha uma das opções abaixo\n");
    printf("1 - Big Mac\n");
    printf("2 - McChicken\n");
    printf("3 - McCheddar\n");
    printf("Opção: ");

    if (scanf("%d", &opcao) != 1) {
        printf("Você digitou uma opção inválida!\n");
        return 1;
    }

    switch (opcao) {
        case 1:
            printf("Sua opção desejada foi Big Mac, aguarde seu pedido ser processado...\n");
            break;
        case 2:
            printf("Sua opção desejada foi McChicken, aguarde seu pedido ser processado...\n");
            break;
        case 3:
            printf("Sua opção desejada foi McCheddar, aguarde seu pedido ser processado...\n");
            break;
        default:
            printf("Você digitou uma opção inválida!\n");
            return 1;
    }

    return 0;
}
