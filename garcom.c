#include <stdio.h>

int main(){

    int mesa; 
    int quantidade;
    int opcao;
    float preco;
    char nome [50];
    float total;
   


            printf("\n");
            printf("====================================\n");
    printf("Bem vindo ao restaurante Prato Fino:\n");
    printf("O prato do dia eh: Risoto de file a gorgonzola\n");

            printf("\n");
    printf("Qual valor do prato? \n");
    scanf("%f" , &preco);
           

    printf("Quantas porcoes serao? \n");
    scanf ("%d" , &quantidade);
          
    
    printf("Qual a mesa? \n");
    scanf("%d" , &mesa);
       

    printf("Qual o seu nome? \n");
    scanf(" %[^\n]", nome);
      


    total = quantidade*preco;
    

            printf("-------------------------------\n");

    printf("Mesa numero: %d\n", mesa);

    printf("Cliente: %s\n" , nome);

    printf("O valor do prato eh: R$%.2f\n" , preco);

    printf("Quantidade de porcoes: %d\n" , quantidade);


            printf("\n");
    printf("Somando tudo:\nR$%.2f X %d = %.2f\n", preco, quantidade, total);
            printf("\n");

    if (total >= 200){
        printf("Desconto de 15%% aplicado\n");
            total  = total * 0.85;
            
        } else if (total >= 100) {
        printf("Desconto de 10%% aplicado\n");
            total = total * 0.9;
           
        } else {
        printf("Sem desconto\n");
            
        } 
        
        printf("\n");
        
    printf("valor final: %.2f\n" , total);
        printf("\n");  

    printf("digite uma opcao:\n 1 - Credito\n 2 - Debito\n 3 - Pix\n\n");
    printf("opcao: ");
    scanf("%d", &opcao);
        while (opcao < 1 || opcao > 3) {
           printf("opcao invalida, tente novamente\n");
           scanf("%d", &opcao);    
        }
        printf("opcao escolhida: %d" , opcao);


        printf("\n");
        printf("--------------------------------------------------------------\n");  

        if (opcao == 1) {
        printf("A conta deu: R$%.2f e o pagamento sera realizado no: Credito" , total);
        } else if (opcao == 2){
        printf("A conta deu: R$%.2f e o pagamento sera realizado no: Debito" , total);        
        } else {
        printf("A conta deu: R$%.2f e o pagamento sera realizado no: Pix" , total);        
        }
      
        printf("\n");
        printf("--------------------------------------------------------------\n");
            
    
return 0;
}