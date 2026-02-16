#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main()
{
    // Declara un vector de cadenas
    vector<string> aves = { "Loro gris", "Paloma de diamante", "Cóctel" };

    cout << "Los valores del vector antes de insertar:\n";
    for (const auto& ave : aves) {
        cout << ave << '\n';
    }

    // Agrega tres valores al final del vector utilizando push_back()
    aves.push_back("Mayna");
    aves.push_back("Periquitos");
    aves.push_back("Cacatúa");

    cout << "\nLos valores del vector después de insertar:\n";
    for (size_t i = 0; i < aves.size(); ++i) {
        cout << i << ": " << aves[i] << '\n';
    }

    // Ejemplo: leer valores del usuario y almacenarlos
    cout << "\nIntroduce 2 nuevas aves (pulsa Enter después de cada una):\n";
    for (int k = 0; k < 2; ++k) {
        string entrada;
        getline(cin, entrada);
        if (entrada.empty()) { // evita leer una línea vacía accidental
            k--;
            continue;
        }
        aves.push_back(entrada);
    }

    cout << "\nVector final:\n";
    for (const auto& ave : aves) cout << ave << '\n';

    return 0;
}