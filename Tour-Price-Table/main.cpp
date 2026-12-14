// Section 19
// Challenge 1
// Formatting output
#include <iostream>
#include <iomanip>
#include <vector>
#include <string>

struct City {
    std::string name;
    long population;
    double cost;
};

// Assume each country has at least 1 city
struct Country {
    std::string name;
    std::vector<City> cities;
};

struct Tours {
    std::string title;
    std::vector<Country> countries;
};

int main()
{
    Tours tours
        { "Tour Ticket Prices from Miami",
            {
                {
                    "Colombia", { 
                        { "Bogota", 8778000, 400.98 },
                        { "Cali", 2401000, 424.12 },
                        { "Medellin", 2464000, 350.98 },
                        { "Cartagena", 972000, 345.34 } 
                    },
                },
                {
                    "Brazil", { 
                        { "Rio De Janiero", 13500000, 567.45 },
                        { "Sao Paulo", 11310000, 975.45 },
                        { "Salvador", 18234000, 855.99 }
                    },
                },
                {
                    "Chile", { 
                        { "Valdivia", 260000, 569.12 }, 
                        { "Santiago", 7040000, 520.00 }
                },
            },
                { "Argentina", { 
                    { "Buenos Aires", 3010000, 723.77 } 
                } 
            },
        }
    };

    std::cout << tours.title << "\n\n";
    std::cout << std::left << std::setw(15) << "Country" << std::setw(20) << "City"
              << std::right << std::setw(12) << "Population" << std::setw(12) << "Cost ($)" << '\n';
    std::cout << std::string(59, '-') << '\n' << std::fixed << std::setprecision(2);
    for (const auto &country : tours.countries) {
        for (const auto &city : country.cities) {
            std::cout << std::left << std::setw(15) << country.name << std::setw(20) << city.name
                      << std::right << std::setw(12) << city.population << std::setw(12) << city.cost << '\n';
        }
    }
}
