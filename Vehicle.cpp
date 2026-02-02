#include "Vehicle.h"
#include <iostream>

Vehicle::Vehicle(std::string p, std::string m, std::string b, float km)
    : plate(p), model(m), brand(b), initialKm(km) {}

Vehicle::~Vehicle() {
    for (auto route : m_trips) {
        delete route;
    }
}

std::string Vehicle::getPlate() const { return plate; }

float Vehicle::getTotalKm() const {
    float total = initialKm;
    for (const auto& route : m_trips) {
        total += route->getDistance();
    }
    return total;
}

void Vehicle::addRoute(Route* route) {
    m_trips.push_back(route);
}

void Vehicle::removeRoute(int index) {
    if (index >= 0 && index < m_trips.size()) {
        delete m_trips[index];
        m_trips.erase(m_trips.begin() + index);
    } else {
        std::cout << "Índice inválido.\n";
    }
}

void Vehicle::printRoutes() const {
    for (size_t i = 0; i < m_trips.size(); ++i) {
        std::cout << "Rota " << i << ": ";
        m_trips[i]->printRoute();
    }
}

void Vehicle::searchTripBySubstring(const std::string& substr) const {
    for (const auto& route : m_trips) {
        if (route->containsSubstring(substr)) {
            route->printRoute();
        }
    }
}
