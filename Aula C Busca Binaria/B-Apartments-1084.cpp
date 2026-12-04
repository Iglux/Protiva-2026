// Ideia da solucao:
// Cada pessoa aceita um apartamento com diferenca de tamanho de ate k.
// Ordenamos pessoas e apartamentos e tentamos combinar os menores disponiveis, usando dois ponteiros.

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, m, k;
    cin >> n >> m >> k;
    // Os vetores guardam os tamanhos desejados e os tamanhos dos apartamentos.
    vector<int> aplica(n), apto(m);
    for (int i = 0; i < n; i++)
    {
        cin >> aplica[i];
    }
    for (int i = 0; i < m; i++)
    {
        cin >> apto[i];
    }

    // sort coloca em ordem crescente. begin e end indicam o intervalo inteiro.
    sort(aplica.begin(), aplica.end());
    sort(apto.begin(), apto.end());

    // d aponta para o apartamento, e para a pessoa e count conta as combinacoes.
    int d = 0, e = 0, count = 0;
    while (e < n && d < m)
    {
        // abs pega a diferenca sem sinal: o apartamento pode ser um pouco maior ou menor.
        if (abs(aplica[e] - apto[d]) <= k)
        {
            // Os menores disponiveis combinam. Podemos atender esta pessoa e consumir este apartamento.
            count++;
            e++;
            // Avancamos para o proximo apartamento disponivel.
            d++;
        }
        // O apartamento ja e grande demais. Os seguintes tambem serao: pulamos a pessoa.
        else if (aplica[e] < apto[d])
        {
            e++;
        }
        else
        {
            // Avancamos para o proximo apartamento disponivel.
            d++;
        }
    }
    cout << count << endl;
    return 0;
}
