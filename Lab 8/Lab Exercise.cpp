#include <iostream>
using namespace std;

int getPopulation();
int getBirths();
int getDeaths();
int getYears();
void computeAndDisplay(int population, int births, int deaths, int years);

int main() {
    int population, births, deaths, years;

    population = getPopulation();
    births = getBirths();
    deaths = getDeaths();
    years = getYears();

    computeAndDisplay(population, births, deaths, years);

    return 0;
}

int getPopulation() {
    int population;
    cout << "Enter size of a population (Minimum 2): ";
    cin >> population;
    while (population < 2) {
        cout << "Invalid Population." << endl;
        cout << "Enter size of a population (Minimum 2): ";
        cin >> population;
    }
    return population;
}

int getBirths() {
    int births;
    cout << "Enter approximate number of births (Annually): ";
    cin >> births;
    return births;
}

int getDeaths() {
    int deaths;
    cout << "Enter approximate number of deaths (Annually): ";
    cin >> deaths;
    return deaths;
}

int getYears() {
    int years;
    cout << "Enter number of projected years (Minimum 1): ";
    cin >> years;
    while (years < 1) {
        cout << "Invalid Year." << endl;
        cout << "Enter number of projected years (Minimum 1): ";
        cin >> years;
    }
    return years;
}

void computeAndDisplay(int population, int births, int deaths, int years) {
    double birthRate = static_cast<double>(births) / population;
    double deathRate = static_cast<double>(deaths) / population;

    int current = population;

    for (int i = 1; i <= years; i++) {
        current = static_cast<int>(current * (1 + birthRate) * (1 - deathRate));
        cout << "Projected population for Year " << i << " is " << current << endl;
    }
}
