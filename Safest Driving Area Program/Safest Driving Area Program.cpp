#include <iostream>
#include <string>
using namespace std;

// Function prototypes
void getRegInfo(string& regionName, int& accidents);
bool isLower(int value1, int value2);
void showLowest(const string& lowestRegion, int lowestAccidents);

int main()
{
    string region;
    int accidents;

    string lowestRegion;
    int lowestAccidents;

    // Get the first region to initialize "lowest" values
    getRegInfo(region, accidents);
    lowestRegion = region;
    lowestAccidents = accidents;

    // Get remaining 4 regions
    for (int i = 0; i < 4; i++)
    {
        getRegInfo(region, accidents);

        if (isLower(accidents, lowestAccidents))
        {
            lowestAccidents = accidents;
            lowestRegion = region;
        }
    }

    showLowest(lowestRegion, lowestAccidents);

    return 0;
}

// Gets region name and accidents (with validation)
void getRegInfo(string& regionName, int& accidents)
{
    cout << "Enter region name (North, South, East, West, Central): ";
    cin >> regionName;

    cout << "Enter number of accidents for " << regionName << ": ";
    cin >> accidents;

    while (accidents < 0)
    {
        cout << "Invalid input. Accidents must be >= 0. Enter again: ";
        cin >> accidents;
    }
}

// Returns true if first value is <= second value
bool isLower(int value1, int value2)
{
    return (value1 <= value2);
}

// Displays the region with the lowest accidents
void showLowest(const string& lowestRegion, int lowestAccidents)
{
    cout << "\nSafest driving region: " << lowestRegion << endl;
    cout << "Number of accidents: " << lowestAccidents << endl;
}
