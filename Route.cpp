#include "Route.h"
#include <cstring>
#include <iostream>

Route::Route(const char* orig, const char* dest, float dist) {
    origin = new char[strlen(orig) + 1];
    strcpy(origin, orig);
    destination = new char[strlen(dest) + 1];
    strcpy(destination, dest);
    distance = dist;
}

Route::~Route() {
    delete[] origin;
    delete[] destination;
}

const char* Route::getOrigin() const { return origin; }
const char* Route::getDestination() const { return destination; }
float Route::getDistance() const { return distance; }

void Route::printRoute() const {
    std::cout << "Origem: " << origin << ", Destino: " << destination << ", Distância: " << distance << " km\n";
}

bool Route::containsSubstring(const std::string& substr) const {
    return std::string(origin).find(substr) != std::string::npos ||
           std::string(destination).find(substr) != std::string::npos;
}
