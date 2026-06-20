#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double faturamento[10] = {0};
    int opcao;

    cout << fixed << setprecision(2);

    do {
        cout << "\n--- MENU ---\n";
        cout << "0 - Finalizar o dia\n";
        cout << "1 - Informar entrega\n";
        cout << "2 - Listar faturamentos\n";
        cout << "3 - Listar comissoes\n";
        cout << "4 - Motoboy destaque\n";
        cout << "Opcao: ";
        cin >> opcao;

        if (opcao == 1) {
            int moto;
            double valor;
            cout << "Numero do motoboy (1-10): ";
            cin >> moto;
            if (moto < 1 || moto > 10) {
                cout << "Motoboy invalido!\n";
            } else {
                cout << "Valor da entrega: R$ ";
                cin >> valor;
                faturamento[moto - 1] += valor;
                cout << "Entrega registrada.\n";
            }

        } else if (opcao == 2) {
            double total = 0;
            for (int i = 0; i < 10; i++) {
                cout << "Moto: " << (i + 1) << " - R$ " << faturamento[i] << "\n";
                total += faturamento[i];
            }
            cout << "Total: R$ " << total << "\n";

        } else if (opcao == 3) {
            double total = 0;
            for (int i = 0; i < 10; i++) {
                double comissao = faturamento[i] * 0.10;
                cout << "Moto: " << (i + 1) << " - Comissao: R$ " << comissao << "\n";
                total += comissao;
            }
            cout << "Total de comissoes: R$ " << total << "\n";

        } else if (opcao == 4) {
            int melhor = 0;
            for (int i = 1; i < 10; i++) {
                if (faturamento[i] > faturamento[melhor])
                    melhor = i;
            }
            cout << "Moto que mais faturou: " << (melhor + 1) << " - R$ " << faturamento[melhor] << "\n";

        } else if (opcao != 0) {
            cout << "Opcao invalida!\n";
        }

    } while (opcao != 0);

    cout << "Dia finalizado!\n";
    return 0;
}
