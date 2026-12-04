// Ideia da solucao:
// Para responder onde esta a k-esima aparicao de x, guardamos as posicoes de cada valor enquanto lemos.
// Assim cada consulta acessa diretamente a posicao desejada, sem percorrer a sequencia novamente.

#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

int main()
{
    // Estas duas linhas aceleram cin e cout para muitas consultas.
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n, q;
    cin >> n >> q;
    // unordered_map associa cada valor a um vetor de posicoes, com acesso medio O(1).
    // Nao precisamos ordenar as chaves, pois consultamos cada valor diretamente.
    unordered_map<ll, vector<ll>> m;
    for (size_t i = 0; i < n; i++)
    {
        ll x;
        cin >> x;
        // push_back adiciona ao final. Como lemos em ordem, as posicoes ja ficam crescentes.
        // O +1 converte o indice do C++ para a numeracao usada no enunciado.
        m[x].push_back(i + 1);
    }
    while (q--)
    {
        ll x, k;
        cin >> x >> k;
        // size informa quantas vezes x apareceu. Se x nao existe, m[x] cria um vetor vazio.
        if (m[x].size() < k)
        {
            cout << -1 << endl;
            // Nao ha k ocorrencias: encerramos esta consulta apos imprimir -1.
            continue;
        }
        // A k-esima ocorrencia fica no indice k-1, pois vetores comecam em zero.
        cout << m[x][k - 1] << endl;
    }

    return 0;
}
