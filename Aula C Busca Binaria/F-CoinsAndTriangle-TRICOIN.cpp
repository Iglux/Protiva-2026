// Ideia da solucao:
// Um triangulo de altura h usa 1 + 2 + ... + h = h*(h+1)/2 moedas.
// Buscamos a maior altura que usa no maximo n moedas. Se uma altura cabe, todas as menores tambem cabem.

#include <bits/stdc++.h>
using namespace std;
// Usamos long long no produto h*(h+1), que pode ultrapassar o limite de int.
#define ll long long

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        // A altura 0 sempre cabe. O limite superior cobre as alturas possiveis do problema.
        ll l = 0, r = 1e9, ans;
        while (l <= r)
        {
            // Testamos a altura do meio para descartar metade das possibilidades.
            ll mid = l + (r - l) / 2;
            // A formula calcula as moedas necessarias sem somar linha por linha.
            ll sum = mid * (mid + 1) / 2;
            if (sum <= n)
            {
                // Esta altura cabe: guardamos e tentamos construir um triangulo maior.
                ans = mid;
                l = mid + 1;
            }
            else
            {
                // Faltam moedas: esta altura e todas as maiores sao descartadas.
                r = mid - 1;
            }
        }
        // Imprimimos a maior altura viavel encontrada.
        cout << ans << endl;
    }

    return 0;
}
