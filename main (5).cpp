
#include <iostream>
#include <iomanip>
#include <cmath>
#include <string>

using namespace std;



//Desafio 1;

/*int main()
{
	int i,j;
	cin >> j;
	string N[j],FIRST;
	for(i=0; i<j; i++)
	{
        cin >> N[i];
	}
	FIRST = N[0];
	cout << "Registrado o primeiro cliente: " << FIRST << endl;
}*/
// Explicaco: Nada acontece, pois como o codigo so checa sempre o primeiro da lista, pouco importa
// o tamanho da lista.

//Desafio 2;
/*int main()
{
	int i,j;
	cin >> j;
	string N[j],Registrado[j];
	for(i=0; i<j; i++)
	{
        cin >> N[i];
	}
	while(i!=j)
	{
     Registrado[i] = N[j];
     i++;
	}
	i=0;
	cout << "Registrado todos os clientes!" << endl;
	
}*/
// Se 5 segundos para 10, vai demorar 50 para 100. Pois é O(2) e linear.
// GRAFICO:
//                                                                                                    
//                                                .+:                                                 
//  ..............................................-:..............................................    
//  .:     .     .      .     ..     ..     .     *%     ..     .      .     .      .     .      .    
//  .:     .     .      .     ..     ..     .     .=     ..     .      .     .      .     .      .    
//  .:     .     .      .     ..     ..     .   -..=     ..     .      .     .      .     .      .    
//  .:     .     .      .     ..     ..     .   =:.=     ..     .      .     .      .     .      .    
//  .:     .     .      .     ..     ..     .     .=     ..     .      .     .      .     .   ....    
//  .:     .     .      .     ..     ..     .   ::.=     ..     .      .     .      .     . .==+..    
//  .:..................:...................:...:+.=.....................................-+-.....:    
//  .:     .     .      .     ..     ..     .     .=     ..     .      .     .      ..*:. .      .    
//  .:     .     .      .     ..     ..     .     .=     ..     .      .     .  ..=+.     .      .    
//  .:     .     .      .     ..     ..     .   =-.=     ..     .      .     .=*.   .     .      .    
//  .:     .     .      .     ..     ..     .  .:-.=     ..     .      . .-=:.      .     .      .    
//  .:     .     .      .     ..     ..     .     .=     ..     .     .#:    .      .     .      .    
//  .:     .     .      .     ..     ..     .   :..=     ..     . .+=. .     .      .     .      .    
//  .-.....:............:......:.....:......:...-+:=.....:....:#@*...........:......:.....:......:    
//  .:     .     .      .     ..     ..     .     .=     ..-+:. .      .     .      .     .      .    
//  .:     .     .      .     ..     ..     .     .=  .:+=.     .      .     .      .     .      .    
//  .:     .     .      .     ..     ..     .   :=*%+-.  ..     .      .     .      .     .      .    
//  .:     .     .      .     ..     ..     .  .#+=*.    ..     .      .     .      .     .      .    
//  .:     .     .      .     ..     ..    .:%..  .=     ..     .      .     .      .     .      .    
//  .:     .     .      .     ..     ...:=- .     .=     ..     .      .     .      .     .      .    
//  .-::::::::::::::::::::::::::::::-@@::::::::::-:=::::::::::::::::::::::::::::::::::::::::::::::    
//  .:     .     .      .     ...==. ..     .   ...=     ..     .      .     .      .     .      .    
//  .:     .     .      .   .:#.     ..     .     .=     ..     .      .     .      .     .      .    
//  .:+    .     .     .#=+-. ..     ..     .     .=     ..     .      .     .      .     .    +..::: 
//  .:=    .     .   .-+#-    ..     ..     .   ::.=     ..     .      .     .      .     .    +..=+. 
//  .:    :-.    ++=..  *.    :#     :=    .*   :=.=    .+.    .=.    .*.    =-    ::.    +.     .    
//  .:    .+:.-+:+=    .-.    =+     +-    .*.    .=    .+:    -+.    =+.   .::    :+.    ==     .    
//  .-:::::#-:::::::::::::::::::::::::::::::::::--:=::::::::::::::::::::::::::::::::::::::::::::::    
//  .:#==. .     .      .     ..     ..     .   ...=     ..     .      .     .      .     .      .    
//  .:     .     .      .     ..     ..     .     .=     ..     .      .     .      .     .      .    
//  .:     .     .      .     ..     ..     .   --.=     ..     .      .     .      .     .      .    
//  .:     .     .      .     ..     ..     .  .+..=     ..     .      .     .      .     .      .    
//  .:     .     .      .     ..     ..     .     .=     ..     .      .     .      .     .      .    
//  .:     .     .      .     ..     ..     .     .=     ..     .      .     .      .     .      .    
//  .:......................................:...+-.=.............................................:    
//  .:     .     .      .     ..     ..     .   ...=     ..     .      .     .      .     .      .    
//  .:     .     .      .     ..     ..     .     .=     ..     .      .     .      .     .      .    
//  .:     .     .      .     ..     ..     .   -:.=     ..     .      .     .      .     .      .    
//  .:     .     .      .     ..     ..     . ..--.=     ..     .      .     .      .     .      .    
//  .:     .     .      .     ..     ..     .     .=     ..     .      .     .      .     .      .    
//  .:     .     .      .     ..     ..     .   ...=     ..     .      .     .      .     .      .    
//  .:......................................:..:==.=.............................................:    
//  .:     .     .      .     ..     ..     .   ...=     ..     .      .     .      .     .      .    
//  .:     .     .      .     ..     ..     .     .=     ..     .      .     .      .     .      .    
//  .:     .     .      .     ..     ..     .   =:.=     ..     .      .     .      .     .      .    
//  .:     .     .      .     ..     ..     . ..==.=     ..     .      .     .      .     .      .    
//  .:     .     .      .     ..     ..     .     .=     ..     .      .     .      .     .      .    
//  .:     .     .      .     ..     ..     .     #@.    ..     .      .     .      .     .      .    
//  .-:::::-::::::::::::-::::::-:::::-::::::-::::::-:::::::::::::::::::::::::::::::::::::::::::::.    
                                                                            

//Desafio 3;

/*int main()
{
	int i=0,j;
	cin >> j;
	string N[j];
	for(i=0; i<j; i++)
	{
        cin >> N[i];
	}
        for (int i = 0; i < j; i++) {
            if ((N[i]) == "Robson") {
            cout << "Cliente X esta na posicao " << i << endl;
            }
	}
}*/
//Big O linear, O Big O se concentra no pior caso porque se optimizaarmos o pior caso, optizamos todos os casos.

//Desafio 4 
// Explicaco: Procuragem Binaria, voce corta pela metade um array de tamanho N! vai demorar
// N no maximo vezes para se achar. Procuragem Binaria é o ato de achar uma posição aleatoria
// Checar se oque voce procura esta mais abaixo ou mais acima, e entao cortar pela metade e 
// Checar um elemento aleatorio na metade que possui sua resposta procurada. Repete o processo.


// Desafio 5

/*int main()
{
    int n,i,j,m=1;
    cin >> n;
    int NumeroDePar=0;
    string N[n];
    for(i=0;i<n;i++)
    {
        cin >> N[i];
    }
    for(i=0;i<n;i++)
    {
        for(j=0;j<(n-m);j++)
        {
            NumeroDePar++;
           
        }
         m++  ;
    }
    cout << "Numero de par é " << NumeroDePar << endl;
}*/
//Pra 5 deu 10, Pra 10 deu 45. Aumenta muito, quadraticamente até.

//Desafio 6 
// O(LogN) = 1, O(N) = 10,O(n^2)= 100.

// Desafio 10 

//Quando ainda tem espaço no array, inserir um novo elemento no final é bem rápido:
//o programa só coloca o valor na próxima posição livre. Por isso, dizemos que essa operação é O(1), ou seja, 
//leva sempre o mesmo tempo.
//Mas, quando o array enche, ele precisa criar outro maior, copiar todos os elementos antigos
//e só então adicionar o novo. Essa cópia demora mais e tem custo O(n).
//Mesmo assim, no geral, o custo médio de cada inserção continua baixo, porque essas cópias 
//acontecem de vez em quando. É por isso que dizemos que inserir no final de um array dinâmico é
//O(1) amortizado: na média, continua rápido.







