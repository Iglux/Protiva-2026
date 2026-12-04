// Ideia da solucao:
// Cada cubo deve ficar sobre um cubo estritamente maior. Guardamos apenas os topos das torres em ordem.
// Escolhemos o menor topo que aceita o cubo: isso preserva os topos maiores para cubos futuros.

#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

int main()
{
    // Estas duas linhas aceleram cin e cout para entradas grandes.
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    // Nao precisamos guardar as torres inteiras: apenas o valor de cada topo.
    vector<ll> torres;

    for (int i = 0; i < n; i++)
    {
        ll x;
        cin >> x;

        // Busca o menor topo estritamente maior que o cubo atual.
        // upper_bound faz busca binaria e retorna um iterador (posicao) para o primeiro valor > x.
        // Usamos >, e nao >=, porque cubos iguais nao podem ficar um sobre o outro.
        auto it = upper_bound(torres.begin(), torres.end(), x);
        // end representa a posicao depois do ultimo elemento: nenhum topo serve.
        if (it == torres.end())
        {
            torres.push_back(x); // Nenhuma torre aceita o cubo.
        }
        else
        {
            // A troca mantem o vetor ordenado, pois este era o primeiro topo maior que x.
            *it = x; // Coloca o cubo na torre e atualiza seu topo.
        }
    }

    // size conta os topos, ou seja, a quantidade minima de torres criadas.
    cout << torres.size() << endl;
    return 0;
}
