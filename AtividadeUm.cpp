#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
	int totalOcupados = 0;    // Inicializado com 0!
    float totalFaturamento = 0.0;
	int teatro[15][40];
	
	//inicializando tudo como vago
	
	for(int ii = 0; ii < 15; ii++)
	{
		for(int jj = 0; jj < 40; jj++)
	    {
			teatro[ii][jj] = 0;
	    } 
	} 
	
	int opcao;
	
	do
	{
		cout << "\n--- CONTROLE DE OCUPACAO DO TEATRO ---" << endl;
		cout << "0. Finalizar" << endl;
		cout << "1. Reservar poltrona" << endl;
		cout << "2. Mapa de ocupacao" << endl;
		cout << "3. Faturamento" << endl;
		
		cout << "Digite a sua opção: ";
		cin >> opcao;
		
		switch (opcao) 
		{
			case 1:
				int ff, pp;
				cout << "Digite a fileira de 1 a 15: ";
				cin >> ff;
				
				cout << "Digite a poltrona desejada de 1 a 40: ";
				cin >> pp;
				
				if (ff < 1 || ff > 15 || pp < 1 || pp > 40)
				{
					cout << "Você precisa selecionar um valor válido para o lugar que deseja reservar!" << endl;
				}
				else
				{
					int ii = ff - 1;
					int jj = pp - 1;
					
					if(teatro[ii][jj] == 0)
					{
						teatro[ii][jj] = 1;
						cout << "Lugar reservado com sucesso!" << endl;
					}
					else
					{
						cout << "Lugar ocupado!" << endl;
					}
				
				}
				
				
				break;
    
			case 2:
				cout << "\n--- MAPA DE OCUPACAO ---" << endl;
					for (int i = 0; i < 15; i++) 
					{
						
						for (int j = 0; j < 40; j++) 
						{
							if (teatro[i][j] == 0) {
								cout << ". ";
							}
						    else 
						    {
								cout << "# ";
							}
						}
						cout << endl; // Pula para a próxima fileira
					}
						cout << "Legenda: . Vago | # Ocupado" << endl;
				break;

			case 3:
				
				
				
				for(int ii = 0; ii < 15; ii++)
				{
					for(int jj = 0; jj < 40; jj++)
					{
						if(teatro[ii][jj] == 1)
						{
							totalOcupados++;
							
							if(ii >= 0 && ii <= 4)
							{
								totalFaturamento += 50.00;
							}
							else if (ii >= 5 && ii <= 9)
							{
								totalFaturamento += 30.00;
							}
							else
							{
								totalFaturamento += 15.00;
							}
							
							
						}
						
					}
				}
				
				cout << "Qtde de lugares ocupados: " << totalOcupados << endl;

				cout << fixed << setprecision(2); 
				cout << "Valor da bilheteria: R$ " << totalFaturamento << endl;
				
				
				break;

			case 0:
				cout << "\nSaindo do sistema. Ate logo!" << endl;
				break;

			default:
				cout << "\n[Erro] Opcao invalida! Digite um numero entre 0 e 3." << endl;
		}
		
	}
	while(opcao !=0);
	
	return 0;
}
