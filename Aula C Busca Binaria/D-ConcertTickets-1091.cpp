// Ideia da solucao:
// Para cada cliente, vendemos o ingresso mais caro que nao ultrapasse seu limite.
// Precisamos manter os precos ordenados e remover cada ingresso vendido, inclusive quando ha precos repetidos.

#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

int main()
{
    // Estas duas linhas aceleram cin e cout para entradas grandes.
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    // multiset mantem os precos ordenados e permite repetidos. set eliminaria ingressos de mesmo preco.
    multiset<ll> ingressos;

    for (int i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        // insert adiciona um ingresso mantendo a ordem da estrutura.
        ingressos.insert(x);
    }

    while (m--)
    {
        ll x;
        cin >> x;

        // Primeiro ingresso mais caro que o limite do cliente.
        // A funcao upper_bound do multiset encontra o primeiro preco > x em O(log n).
        // Seu anterior, quando existe, e o maior preco <= x.
        auto it = ingressos.upper_bound(x);
        // begin e o primeiro elemento. Se a busca parou nele, nenhum preco cabe no limite.
        // Isso tambem cobre o multiset vazio, em que begin == end.
        if (it == ingressos.begin())
        {
            cout << -1 << endl;
            // Passamos ao proximo cliente sem tentar voltar um iterador que nao tem anterior.
            continue;
        }

        // O anterior e o maior preco que o cliente pode pagar.
        it--;
        cout << *it << endl;
        // erase com o iterador remove so uma unidade; erase pelo preco removeria todas as iguais.
        ingressos.erase(it); // Remove apenas o ingresso vendido.
    }

    return 0;
}
