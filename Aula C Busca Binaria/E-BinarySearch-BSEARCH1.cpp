// Ideia da solucao:
// Em um vetor ordenado, comparamos x com o elemento do meio para descartar metade da busca.
// Quando encontramos x, continuamos a esquerda para achar sua primeira ocorrencia, com indice a partir de 0.

#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'

// const impede alterar o vetor; & evita copiar todos os elementos em cada consulta.
ll b_search(const vector<ll> &v, ll x)
{
    // i e j delimitam a parte ainda possivel. ans fica -1 se x nao aparecer.
    ll i = 0, j = v.size() - 1, mid, ans = -1;
    while (i <= j)
    {
        // Calculamos o meio sem somar diretamente os dois limites, evitando estouro nessa soma.
        mid = i + (j - i) / 2;
        if (v[mid] == x)
        {
            // Encontramos uma ocorrencia, mas pode haver outra igual antes dela.
            ans = mid;
            // A proxima busca fica a esquerda do meio.
            j = mid - 1;
        }
        else if (v[mid] < x)
        {
            // O meio e pequeno demais; x so pode estar a direita.
            i = mid + 1;
        }
        else if (v[mid] > x)
        {
            // A proxima busca fica a esquerda do meio.
            j = mid - 1;
        }
    }
    return ans;
}

int main()
{
    // Estas duas linhas aceleram cin e cout.
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n, k;
    cin >> n >> k;
    vector<ll> v(n);
    for (size_t i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    // sort garante a ordem crescente, que e necessaria para descartar metade do vetor.
    sort(v.begin(), v.end());

    while (k--)
    {
        ll x;
        cin >> x;
        // Cada consulta chama a busca binaria e leva O(log n).
        cout << b_search(v, x) << endl;
    }

    return 0;
}
