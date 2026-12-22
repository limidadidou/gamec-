#include <iostream>
#include <limits>
#include <random>

int main() {
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<int> dist(1, 100);

    const int secreto = dist(gen);
    const int max_tentativas = 7;

    std::cout << "Adivinha o numero entre 1 e 100!\n";
    std::cout << "Tens " << max_tentativas << " tentativas.\n\n";

    for (int tentativa = 1; tentativa <= max_tentativas; ++tentativa) {
        int palpite = 0;
        std::cout << "Tentativa " << tentativa << ": ";

        if (!(std::cin >> palpite)) {
            std::cout << "Introduz um numero inteiro valido.\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            --tentativa;
            continue;
        }

        if (palpite == secreto) {
            std::cout << "Acertaste na tentativa " << tentativa << "!\n";
            return 0;
        }
        if (palpite < secreto) {
            std::cout << "O numero secreto e maior.\n";
        } else {
            std::cout << "O numero secreto e menor.\n";
        }
    }

    std::cout << "Acabaram as tentativas. O numero era " << secreto << ".\n";
    return 0;
}
