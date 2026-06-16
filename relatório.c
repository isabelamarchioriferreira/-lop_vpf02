#include <stdio.h>
#include <windows.h>

struct Cliente{
	char nome[50];
	int idade;
	char sexo;
};

void main(){
	SetConsoleOutputCP(CP_UTF8);

	struct Cliente clientes[7] = {
		{"João da Silva", 30, 'M'},
		{"Maria Oliveira", 25, 'F'},
		{"Pedro Santos", 35, 'M'},
		{"Ana Costa", 28, 'F'},
		{"Carlos Lima", 40, 'M'},
		{"Maria Lima", 40, 'F'},
		{"Irene Lima", 40, 'F'}
	};

	FILE *arquivo = fopen("clientes.csv","w");
	if(arquivo == NULL){
		printf("Erro ao criar arquivo\n");
		getch();
		return;
	}

	fprintf(arquivo,"Nome,Idade,Sexo\n");

	for(int i = 0; i < 7; i++){
		fprintf(arquivo,"%s,%d,%c\n",
			clientes[i].nome,
			clientes[i].idade,
			clientes[i].sexo
		);
	}

	fclose(arquivo);

	printf("Arquivo criado com sucesso!\n");
	getch();
}