#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <cstdlib>
#include <ctime>
#include "Player.h"

std::vector<Player> LoadTeam(const std::string& filename) {
    std::ifstream file(filename);
    std::vector<Player> team;
    std::string line;
    while (std::getline(file, line)) {
        team.push_back(Player(line));
    }
    return team;
}

int main() {
    srand(time(NULL));

    // Carregando arquivos de times
    std::vector<Player> Orcs = LoadTeam("orcs.txt");
    std::vector<Player> Vikings = LoadTeam("vikings.txt");

    // Início da batalha
    while (!Orcs.empty() && !Vikings.empty()) {
        size_t i = rand() % Orcs.size();
        size_t j = rand() % Vikings.size();

        // Troca de ataques
        Orcs[i].receiveAttack(Vikings[j].getAttack());
        Vikings[j].receiveAttack(Orcs[i].getAttack());

        // Verificação e remoção de mortos
        if (Orcs[i].getLife() < 1)
            Orcs.erase(Orcs.begin() + i);
        if (Vikings[j].getLife() < 1)
            Vikings.erase(Vikings.begin() + j);

        // Estado atual da batalha
        std::cout << "Pop (orc x vik): " << Orcs.size() << " x " << Vikings.size() << std::endl;
    }

    // Resultado final
    if (!Orcs.empty()) {
        std::cout << "Orcs team wins. Number of Warriors: " << Orcs.size() << std::endl;
        for (const auto& o : Orcs) {
            std::cout << "-> " << o.getName() << ", Life: " << o.getLife() << std::endl;
        }
    } else {
        std::cout << "Viking team wins. Number of Warriors: " << Vikings.size() << std::endl;
        for (const auto& v : Vikings) {
            std::cout << "-> " << v.getName() << ", Life: " << v.getLife() << std::endl;
        }
    }

    return 0;
}