#ifndef VEHICLE_H
#define VEHICLE_H

#include <string>
#include <vector>
#include "Route.h"

class Vehicle {
private:
    std::string plate;
    std::string model;
    std::string brand;
    float initialKm;
    std::vector<Route*> m_trips;

public:
    Vehicle(std::string p, std::string m, std::string b, float km);
    ~Vehicle();

    std::string getPlate() const;
    float getTotalKm() const;

    void addRoute(Route* route);
    void removeRoute(int index);
    void printRoutes() const;
    void searchTripBySubstring(const std::string& substr) const;
};

#endif
