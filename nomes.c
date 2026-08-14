#include <stdio.h>

struct nomes{
    char nome[30];
    struct nomes *prox;
};

typedef struct nomes buffer;
buffer *cria_lista(void);
void excluir(buffer *b);
void inserir(buffer *b);
void listar(buffer *b);
int menu(void);

int main(){
    buffer *b;
    int escolha;

    escolha = menu();

    switch(escolha){
        case 1:
            excluir(b);
            break;
        case 2:
            inserir(b);
            break;
        case 3:
            listar(b);
            break;
        case 4:
            exit(0);
            break;
    }
    return 0;
}

buffer *cria_lista(void){
    buffer *nova;

    nova = (buffer*)malloc(sizeof(buffer));
    nova->prox = NULL;
    return nova;
}

void excluir(buffer *b){
    buffer *anterior;
    buffer *posterior;

    anterior->prox = posterior;
    free(b);
}

void inserir(buffer *b){
    buffer *nova;
    

    nova = (buffer*)malloc(sizeof(buffer));

    printf("Digite um nome: ");
    scanf("%c",nova->nome);
  
    b->prox = nova;
    nova->prox = NULL;
}

void listar(buffer *b){
    buffer *f;

    for(f->prox = b; f->prox != NULL;f->prox = f){
        printf("Nome: %c\n",f->nome);
    }
}

int menu(void){
    int c = 0;

    do{
        printf("1. Excluir nome.\n");
        printf("2. Inserir nome.\n");
        printf("3. Listar nomes.\n");
        printf("4. Sair do programa.\n");
        printf("Digite a opção desejada: ");
        scanf("%d",&c);
    }while(c < 0 || c > 4);
    return c;
}