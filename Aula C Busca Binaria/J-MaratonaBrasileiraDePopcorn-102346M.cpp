// Ideia da solucao:
// Cada competidor recebe um trecho continuo de sacos. Queremos minimizar a maior quantidade de pipoca recebida.
// Testamos um limite por competidor e dividimos os sacos em ordem. Depois convertemos a quantidade em tempo.

#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
// Verifica se o limite mid permite distribuir tudo entre no maximo c competidores. & evita copiar s.
bool baguga(vector<ll> &s, ll c, ll mid)
{
    // comp conta os competidores usados; sum acumula a pipoca do competidor atual.
    ll comp = 1, sum = 0;
    for (auto it : s)
    {
        // Damos o proximo saco ao mesmo competidor enquanto o limite permitir.
        if (sum + it <= mid)
        {
            sum += it;
        }
        else
        {
            // O saco nao cabe: iniciamos o trecho do proximo competidor. Isso preserva a ordem dos sacos.
            comp++;
            sum = it;
            // Esse limite exige competidores demais, entao nao e viavel.
            if (comp > c)
            {
                return false;
            }
        }
    }
    // Todos os sacos foram distribuidos respeitando o limite.
    return true;
}
int main()
{
    // Estas duas linhas aceleram cin e cout.
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, c, t;
    cin >> n >> c >> t;
    vector<ll> s(n);
    ll maior = 0, menor = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> s[i];
        // max guarda o maior saco: nenhum limite pode ser menor que um saco individual.
        menor = max(menor, s[i]);
        // A soma de tudo e um limite viavel: um unico competidor pode receber todos os sacos.
        maior += s[i];
    }
    ll mid;
    while (menor <= maior)
    {
        mid = menor + (maior - menor) / 2;
        // Se este limite funciona, limites maiores tambem funcionam: buscamos o menor viavel.
        if (baguga(s, c, mid))
        {
            // Funcionou: tentamos reduzir a quantidade maxima por competidor.
            maior = mid - 1;
        }
        else
        {
            // Nao funcionou: precisamos permitir uma quantidade maior.
            menor = mid + 1;
        }
    }
    // menor termina como o menor limite viavel. Cada competidor come t pipocas por segundo.
    // Somar t-1 antes da divisao inteira arredonda o tempo para cima.
    ll tempo_min = (menor + t - 1) / t;
    cout << tempo_min << endl;
    return 0;
}
