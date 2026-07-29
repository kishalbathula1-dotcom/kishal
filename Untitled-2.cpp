#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

/**
 * Auto-generated code below aims at helping you parse
 * the standard input according to the problem statement.
 **/
int main()
{

    // game loop
    while (1) {
        int max = 0;
        int imax = 0;
        
        for (int i = 0; i < 8; i++) {
            int airportH; // represents the height of one airport, from 9 to 0. Airport heights are provided from left to right.
            cin >> airportH; cin.ignore();
            
            if (airportH > max) {
                max = airportH;
                imax = i;
            }
        }

        cout << imax << endl;
    }
}
