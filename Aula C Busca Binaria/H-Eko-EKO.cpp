// Ideia da solucao:
// Queremos a maior altura da serra que ainda fornece pelo menos m unidades de madeira.
// Quanto mais alta a serra, menos madeira sobra. Isso permite buscar a resposta com busca binaria.

#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
// Testa se cortar na altura mid fornece madeira suficiente. & evita copiar o vetor.
bool baguga2(vector<ll> &wood, ll m, ll mid)
{
    ll sum_rest = 0;
    for (auto it : wood)
    {
        // So arvores acima da serra fornecem madeira; as demais nao sao cortadas.
        if (it > mid)
        {
            // Somamos apenas o pedaco acima do corte. long long comporta a soma de muitas arvores.
            sum_rest += it - mid;
        }
    }
    // true significa que esta altura de corte e viavel.
    if (sum_rest >= m)
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{
    // Estas duas linhas aceleram cin e cout.
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n, m;
    cin >> n >> m;
    vector<ll> wood(n);

    ll menor = 0, maior = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> wood[i];
        // max guarda a maior arvore: nao precisamos testar cortes acima dela.
        maior = max(maior, wood[i]);
    }

    ll mid;
    while (menor <= maior)
    {
        // Testamos o corte do meio do intervalo atual.
        mid = menor + (maior - menor) / 2;
        if (baguga2(wood, m, mid))
        {
            // Ja temos madeira suficiente: tentamos subir a serra para cortar menos.
            menor = mid + 1;
        }
        else
        {
            // Falta madeira: precisamos baixar a serra.
            maior = mid - 1;
        }
    }

    // Ao terminar, maior e a ultima altura viavel, antes da primeira que falha.
    cout << maior << endl;
    return 0;
}
