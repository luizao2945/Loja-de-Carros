#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

#define RESET "\033[0m"
#define VERDE "\033[32m"
#define AZUL "\033[34m"
#define AMARELO "\033[33m"
#define VERMELHO "\033[31m"

#define MAX 100 

// Nome: Luiz Octávio da Silva Santos Brandão
// Matrícula: 252014878
 typedef struct {
        int id;
        char modelo[30];
        char marca[30];
        float valor;
    } Carro;

    void cadastrarCarro(Carro estoque[], int *total);
    void listarCarro(Carro estoque[], int total);
    void buscarCarro(Carro estoque[], int total);
    void pausar();
    void removerCarro(Carro estoque[], int *total);
  
    void menu();

int main (void) {
    int op;
    Carro estoque[MAX];
    int total=0;

    do {
     menu();
      
      printf ("\n");
      printf("");
      scanf ( "%d", &op);
      getchar();
     
      switch (op) {
      case 1: cadastrarCarro(estoque, &total);
      break;
      case 2: listarCarro(estoque, total);
      break;
      case 3: buscarCarro(estoque,total);
      break;
      case 4: removerCarro(estoque,&total);
      break;
      break;
      case 5: 
      printf (VERMELHO "> PROGRAMA ENCERRADO <" RESET);
      break;
      default: 
      printf (VERMELHO "Alternativa Inexistente! Tente novamente" RESET);
      pausar();
      getchar();
     }
     
    } while    (op != 5);
      
   

}

 void cadastrarCarro(Carro estoque[], int *total) {
      
        if (*total >= MAX) {
           printf (VERMELHO "\nEstoque está cheio.! \n" RESET);
           pausar();
           return;
        }

        Carro *c=&(estoque)[*total];
        c->id = *total+1;
        
        printf ("\n Modelo do carro: ");
        scanf(" %[^\n]", c->modelo);
        printf ("\n Marca do carro: ");
        scanf(" %[^\n]", c->marca);
        printf ("\n Valor do carro: ");
        scanf("%f", &c->valor);
    
    
        (*total)++;

        printf (VERDE "\n Carro cadastrado com sucesso! " RESET );
        printf("\n APERTE ENTER PARA CONTINUAR");
        
        getchar(); getchar();
     
        
    }
    
    void listarCarro(Carro estoque[], int total) {

        if (total ==0) {
            printf  ("Nenhum carro cadastrado! ");
            getchar(); getchar();
            return;
        }

        printf(AZUL"\n___________________________________________\n" RESET);
        printf(AZUL"=========== CARROS DISPONIVEIS ===========\n" RESET);
       

        for(int i = 0; i < total; i++) {
        printf("\nID: %d\n", estoque[i].id);
        printf("Modelo: %s\n", estoque[i].modelo);
        printf("Marca: %s\n",  estoque[i].marca);
        printf("Valor: R$ %.2f\n", estoque[i].valor);
         printf (AZUL "____________________________________________________\n" RESET);
    }
       
        pausar();
    }


    void menu() {
   
      system("clear || cls");
     printf(AMARELO
         " __________________________________\n"
        "|          Menu Principal          |\n"
        "|__________________________________|\n"
        "|      1 - Adicionar Carro         |\n"
        "|      2 - Listar Carros           |\n"
        "|      3 - Buscar Carro            |\n"
        "|      4 - Excluir Carro           |\n"
        "|      5 - Sair                    |\n"
        "|__________________________________|\n"  
        RESET);
       
}

 void removerCarro(Carro estoque[], int *total) {

    if (*total == 0) {
        printf(VERMELHO "\nESTOQUE SE ENCONTRA VAZIO\n" RESET);
        pausar();
        return;
    }

    int id;
    listarCarro(estoque, *total);

    printf("\nInsira o ID do carro que deseja remover: ");
    scanf("%d", &id);

    int pos = -1;
    for (int i = 0; i < *total; i++) {
        if ((estoque)[i].id == id) {
            pos = i;
            break;
        }
    }

    if (pos == -1) {
        printf(VERMELHO "\nID nao encontrado!\n" RESET);
        pausar();
        getchar();
        return;
    }

    for (int i = pos; i < *total - 1; i++){
        (estoque)[i] = (estoque)[i+1];
         estoque[i].id = i+1;
    }

   
    (*total)--;

    printf(VERDE "\nCARRO REMOVIDO COM SUCESSO!\n" RESET);
    Sleep(2000);
    pausar();
}

void pausar() {
    printf("\nAperte alguma tecla para prosseguir...");
    getchar();
  
}

void buscarCarro(Carro estoque[], int total) {
        if (total==0) {
            printf (VERMELHO "\nNenhum carro cadastrado no sistema!\n" RESET);
            pausar();
            return;
        }
        int id;
        printf ("\n Insira o ID do carro");
        scanf ("%d", &id);

        for (int i = 0; i < total; i++) {
        if (estoque[i].id == id) {
            printf("\n===============================\n");
            printf(AZUL "\nCarro Encontrado! \n" RESET);
            printf("ID: %d\n", estoque[i].id);
            printf("Modelo: %s\n", estoque[i].modelo);
            printf("Marca: %s\n", estoque[i].marca);
            pausar();
            getchar();
            return;
        }
    }

    printf(VERMELHO "\nCARRO NAO ENCONTRADO!\n" RESET);
    pausar();
    getchar();
        
}


