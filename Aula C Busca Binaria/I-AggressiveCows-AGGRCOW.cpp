// Ideia da solucao:
// Queremos maximizar a menor distancia entre duas vacas. Testamos uma distancia minima e vemos se todas cabem.
// Se cabem com distancia d, tambem cabem com distancias menores: podemos buscar a maior distancia viavel.

#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
// Verifica uma distancia candidata. & passa as posicoes sem copiar o vetor.
bool test(ll dist, vector<ll> &v, ll n, ll n_cows)
{
    // Comecamos na primeira baia. Colocar cada vaca o mais cedo possivel deixa mais espaco depois.
    ll last = v[0];
    ll count = 1;
    for (int i = 1; i < n; i++)
    {
        // A proxima vaca so entra se respeitar a distancia em relacao a ultima colocada.
        if (v[i] - last >= dist)
        {
            count++;
            // Esta passa a ser a posicao de referencia para a proxima vaca.
            last = v[i];
        }
    }
    // Se conseguimos colocar todas as vacas, a distancia e viavel.
    return count >= n_cows;
}

int main()
{
    // Estas duas linhas aceleram cin e cout.
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--)
    {
        ll n, n_cows;
        cin >> n >> n_cows;
        vector<ll> v(n);
        for (int i = 0; i < n; i++)
        {
            cin >> v[i];
        }
        // sort coloca as baias em ordem para percorre-las da esquerda para a direita.
        sort(v.begin(), v.end());

        // A distancia maxima nao pode ultrapassar a diferenca entre a ultima e a primeira baia.
        ll mn_dist = 1, mx_dist = v[n - 1] - v[0], dist, ans;
        while (mn_dist <= mx_dist)
        {
            dist = mn_dist + (mx_dist - mn_dist) / 2;
            if (test(dist, v, n, n_cows))
            {
                // Esta distancia funciona. Guardamos e tentamos uma maior.
                ans = dist;
                mn_dist = dist + 1;
            }
            else
            {
                // Nao couberam todas as vacas: precisamos diminuir a distancia.
                mx_dist = dist - 1;
            }
        }
        cout << ans << endl;
    }

    return 0;
}
