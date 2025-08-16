#include <stdio.h>

int main() {
    // Variables principales
    int opcion;                         // guarda la opción del menú principal
    float total_limpeza = 0.0;          // subtotal de productos de limpieza
    float total_alimentos = 0.0;        // subtotal de alimentos
    float total_padaria = 0.0;          // subtotal de panadería
    int quantidade_vendas = 0;          // cantidad de ventas realizadas
    float faturamento_dia = 0.0;        // dinero total recaudado en el día

    // Bucle principal del menú
    do {
        // Mostrar menú principal
        printf("\n=== MERCEARIA DONA BERE ===\n");
        printf("1. Material de Limpeza\n");
        printf("2. Venda de Alimentos\n");
        printf("3. Padaria\n");
        printf("4. Pagamento\n");
        printf("5. Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcion);

        // Selección del menú
        switch(opcion) {
            case 1: { 
                // Menú de Material de Limpeza
                int code;
                do {
                    printf("\n-- Categoria: Material de Limpeza --\n");
                    printf("11 - Detergente .... R$1.99\n");
                    printf("12 - Sabao em Po ... R$8.99\n");
                    printf("13 - Esponja ....... R$1.50\n");
                    printf("14 - Amaciante ..... R$15.00\n");
                    printf("15 - Voltar ao menu principal\n");
                    printf("Escolha o codigo do produto: ");
                    scanf("%d", &code);

                    // Agregar producto al subtotal de limpeza
                    switch(code) {
                        case 11: { int qtd; printf("Quantidade: "); scanf("%d", &qtd);
                                   total_limpeza += qtd * 1.99; break; }
                        case 12: { int qtd; printf("Quantidade: "); scanf("%d", &qtd);
                                   total_limpeza += qtd * 8.99; break; }
                        case 13: { int qtd; printf("Quantidade: "); scanf("%d", &qtd);
                                   total_limpeza += qtd * 1.50; break; }
                        case 14: { int qtd; printf("Quantidade: "); scanf("%d", &qtd);
                                   total_limpeza += qtd * 15.00; break; }
                        case 15: break; // salir del submenú
                        default: printf("Codigo invalido.\n");
                    }
                } while(code != 15); // vuelve hasta que elija salir
                break;
            }
            case 2: { 
                // Menú de Alimentos
                int code;
                do {
                    printf("\n-- Categoria: Venda de Alimentos --\n");
                    printf("21 - Cafe ............. R$19.99\n");
                    printf("22 - Leite (cx) ....... R$5.90\n");
                    printf("23 - Arroz (1kg) ...... R$4.50\n");
                    printf("24 - Feijao Preto ..... R$8.00\n");
                    printf("25 - Acucar (1kg) ..... R$5.00\n");
                    printf("26 - Voltar ao menu principal\n");
                    printf("Escolha o codigo do produto: ");
                    scanf("%d", &code);

                    // Agregar producto al subtotal de alimentos
                    switch(code) {
                        case 21: { int qtd; printf("Quantidade: "); scanf("%d", &qtd);
                                   total_alimentos += qtd * 19.99; break; }
                        case 22: { int qtd; printf("Quantidade: "); scanf("%d", &qtd);
                                   total_alimentos += qtd * 5.90; break; }
                        case 23: { int qtd; printf("Quantidade: "); scanf("%d", &qtd);
                                   total_alimentos += qtd * 4.50; break; }
                        case 24: { int qtd; printf("Quantidade: "); scanf("%d", &qtd);
                                   total_alimentos += qtd * 8.00; break; }
                        case 25: { int qtd; printf("Quantidade: "); scanf("%d", &qtd);
                                   total_alimentos += qtd * 5.00; break; }
                        case 26: break; // salir del submenú
                        default: printf("Codigo invalido.\n");
                    }
                } while(code != 26);
                break;
            }
            case 3: { 
                // Menú de Padaria
                int code;
                do {
                    printf("\n-- Categoria: Padaria --\n");
                    printf("31 - Pao de Forma ....... R$9.50\n");
                    printf("32 - Pao Integral ....... R$12.50\n");
                    printf("33 - Pao Frances (unid).. R$1.90\n");
                    printf("34 - Sonho .............. R$8.50\n");
                    printf("35 - Voltar ao menu principal\n");
                    printf("Escolha o codigo do produto: ");
                    scanf("%d", &code);

                    // Agregar producto al subtotal de padaria
                    switch(code) {
                        case 31: { int qtd; printf("Quantidade: "); scanf("%d", &qtd);
                                   total_padaria += qtd * 9.50; break; }
                        case 32: { int qtd; printf("Quantidade: "); scanf("%d", &qtd);
                                   total_padaria += qtd * 12.50; break; }
                        case 33: { int qtd; printf("Quantidade: "); scanf("%d", &qtd);
                                   total_padaria += qtd * 1.90; break; }
                        case 34: { int qtd; printf("Quantidade: "); scanf("%d", &qtd);
                                   total_padaria += qtd * 8.50; break; }
                        case 35: break; // salir del submenú
                        default: printf("Codigo invalido.\n");
                    }
                } while(code != 35);
                break;
            }
            case 4: { 
                // Proceso de Pago
                float total_geral = total_limpeza + total_alimentos + total_padaria;

                if(total_geral == 0) { // si no hay nada en el carrito
                    printf("\nCarrinho vazio! Nao ha nada para pagar.\n");
                    break;
                }

                // Mostrar resumen de compra
                printf("\n-- PAGAMENTO --\n");
                printf("Subtotal limpeza:   R$%.2f\n", total_limpeza);
                printf("Subtotal alimentos: R$%.2f\n", total_alimentos);
                printf("Subtotal padaria:   R$%.2f\n", total_padaria);
                printf("TOTAL:              R$%.2f\n", total_geral);

                // Elegir forma de pago
                int forma, pago = 0;
                do {
                    printf("\nForma de pagamento:\n");
                    printf("1 - Dinheiro\n");
                    printf("2 - Cartao\n");
                    printf("3 - Voltar\n");
                    printf("Escolha: ");
                    scanf("%d", &forma);

                    switch(forma) {
                        case 1: { 
                            // Si paga en efectivo, hay descuento según el monto
                            float desconto = (total_geral <= 50) ? 0.05 :
                                             (total_geral < 100) ? 0.10 : 0.18;
                            float total_desc = total_geral * (1 - desconto);
                            printf("Desconto de %.0f%% aplicado! Total a pagar: R$%.2f\n", desconto*100, total_desc);

                            // Cobrar dinero recibido
                            float recebido;
                            do {
                                printf("Valor recebido: R$");
                                scanf("%f", &recebido);
                                if(recebido < total_desc)
                                    printf("Valor insuficiente!\n");
                            } while(recebido < total_desc);

                            // Calcular troco
                            printf("Troco: R$%.2f\n", recebido - total_desc);

                            // Registrar la venta
                            quantidade_vendas++;
                            faturamento_dia += total_desc;
                            total_limpeza = total_alimentos = total_padaria = 0; // vaciar carrito
                            pago = 1;
                            break;
                        }
                        case 2: { 
                            // Pago con tarjeta
                            int ok;
                            do {
                                printf("Pagamento aprovado na maquina? (1=Sim, 0=Nao): ");
                                scanf("%d", &ok);
                            } while(ok != 0 && ok != 1);

                            if(ok == 1) {
                                quantidade_vendas++;
                                faturamento_dia += total_geral;
                                total_limpeza = total_alimentos = total_padaria = 0;
                                pago = 1;
                                printf("Pagamento no cartao concluido!\n");
                            } else {
                                printf("Transacao cancelada.\n");
                            }
                            break;
                        }
                        case 3:
                            // Volver al menú sin pagar
                            printf("Voltando ao menu principal...\n");
                            pago = 1; 
                            break;
                        default:
                            printf("Opcao invalida.\n");
                    }
                } while(!pago);

                break;
            }
            case 5:
                // Salida del programa
                printf("\n=== ENCERRANDO SISTEMA ===\n");
                printf("Quantidade de vendas: %d\n", quantidade_vendas);
                printf("Faturamento do dia:   R$%.2f\n", faturamento_dia);
                break;
            default:
                printf("\nOpcao invalida, tente novamente.\n");
        }

    } while(opcion != 5); // el programa se repite hasta elegir "Sair"

    return 0;
}
