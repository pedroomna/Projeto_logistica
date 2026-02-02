#include <iostream>
#include <vector>
#include <algoritm>
#include <Vehicle.h>

std::vector<Vehicle*> vehicles;

Vehicle* findVehicleByPlate(const std::string& plate) {
    for (auto v : vehicles) {
        if (v->getPlate() == plate)
            return v;
    }
    return nullptr;
}

void cadastrarVeiculo() {
    std::string placa, modelo, marca;
    float km;
    std::cout << "Placa: "; std::cin >> placa;
    std::cout << "Modelo: "; std::cin >> modelo;
    std::cout << "Marca: "; std::cin >> marca;
    std::cout << "Km inicial: "; std::cin >> km;
    vehicles.push_back(new Vehicle(placa, modelo, marca, km));
}

void removerVeiculo() {
    std::string placa;
    std::cout << "Placa do veículo a remover: "; std::cin >> placa;
    auto it = std::remove_if(vehicles.begin(), vehicles.end(),
        [&placa](Vehicle* v) {
            if (v->getPlate() == placa) {
                delete v;
                return true;
            }
            return false;
        });
    vehicles.erase(it, vehicles.end());
}

void adicionarRota() {
    std::string placa, origem, destino;
    float distancia;
    std::cout << "Placa do veículo: "; std::cin >> placa;
    Vehicle* v = findVehicleByPlate(placa);
    if (!v) { std::cout << "Veículo não encontrado.\n"; return; }
    std::cout << "Origem: "; std::cin >> origem;
    std::cout << "Destino: "; std::cin >> destino;
    std::cout << "Distância: "; std::cin >> distancia;
    v->addRoute(new Route(origem.c_str(), destino.c_str(), distancia));
}

void removerRota() {
    std::string placa;
    int index;
    std::cout << "Placa do veículo: "; std::cin >> placa;
    Vehicle* v = findVehicleByPlate(placa);
    if (!v) { std::cout << "Veículo não encontrado.\n"; return; }
    v->printRoutes();
    std::cout << "Índice da rota a remover: "; std::cin >> index;
    v->removeRoute(index);
}

void relatorioVeiculo() {
    std::string placa;
    std::cout << "Placa do veículo: "; std::cin >> placa;
    Vehicle* v = findVehicleByPlate(placa);
    if (v) {
        v->printRoutes();
    } else {
        std::cout << "Veículo não encontrado.\n";
    }
}

void relatorioGeral() {
    for (const auto& v : vehicles) {
        std::cout << "Placa: " << v->getPlate() << ", Km Total: " << v->getTotalKm() << "\n";
    }
}

void pesquisarSubstring() {
    std::string substr;
    std::cout << "Substring: "; std::cin >> substr;
    for (const auto& v : vehicles) {
        v->searchTripBySubstring(substr);
    }
}

int main() {
    int opcao;
    do {
        std::cout << "\n1. Cadastrar Veículo\n2. Remover Veículo\n3. Adicionar Rota\n4. Remover Rota\n5. Relatório Veículo\n6. Relatório Geral\n7. Pesquisar Substring\n0. Sair\nOpção: ";
        std::cin >> opcao;
        switch (opcao) {
            case 1: cadastrarVeiculo(); break;
            case 2: removerVeiculo(); break;
            case 3: adicionarRota(); break;
            case 4: removerRota(); break;
            case 5: relatorioVeiculo(); break;
            case 6: relatorioGeral(); break;
            case 7: pesquisarSubstring(); break;
        }
    } while (opcao != 0);

    for (auto v : vehicles) delete v;

    return 0;
}
