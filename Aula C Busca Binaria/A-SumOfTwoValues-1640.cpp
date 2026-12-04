// Ideia da solucao:
// Queremos dois valores cuja soma seja y. Ordenamos e usamos dois ponteiros: um no menor valor e outro no maior.
// Se a soma for pequena, aumentamos o menor; se for grande, diminuimos o maior. Assim evitamos testar todos os pares.

#include <bits/stdc++.h>
using namespace std;

int main(){
    int x, y;
    cin >> x >> y;
    // O pair guarda o valor em first e a posicao original em second. long long deixa a soma em 64 bits.
    vector<pair<long long, int>> v(x);
    for(int i = 0; i < x; ++i){
        cin >> v[i].first;
        // A resposta usa posicoes a partir de 1. Guardamos isso antes de ordenar.
        v[i].second = i+1;
    }
    // sort ordena pelos valores (first). begin e end delimitam todo o vetor.
    sort(v.begin(), v.end());
    
    // Os ponteiros comecam nas pontas do vetor ordenado.
    int d = 0, e = x - 1;
    // d < e impede usar o mesmo elemento duas vezes.
    while(d < e){
        long long sum = v[d].first + v[e].first;
        if(sum == y){
            // Encontramos o par: imprimimos as posicoes da entrada, nao as do vetor ordenado.
            cout << v[d].second << " " << v[e].second << "\n";
            return 0;
        } 
        else if(sum < y){
            // A soma esta pequena. Com este menor valor, nenhum par restante alcanca y.
            d++;
        } 
        else{
            // A soma esta grande. Com este maior valor, nenhum par restante serve.
            e--;
        }
    }
    // Se os ponteiros se encontraram sem resposta, nao existe par valido.
    cout << "IMPOSSIBLE" << endl;
    return 0;
}
