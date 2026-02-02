#ifndef ROUTE_H
#define ROUTE_H

#include <string>

class Route {
private:
    char* origin;
    char* destination;
    float distance;

public:
    Route(const char* orig, const char* dest, float dist);
    ~Route();

    const char* getOrigin() const;
    const char* getDestination() const;
    float getDistance() const;

    void printRoute() const;
    bool containsSubstring(const std::string& substr) const;
};

#endif
