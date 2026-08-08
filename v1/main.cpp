#include <iostream>
#include "pgcd.h"

using namespace std;

int main() {

    cout << "   Test de la fonction PGCD (C pur)     " << endl;

    
   
    cout << "Test 1: PGCD(12, 8)   " << calcul_pgcd(12, 8) << endl;
    cout << "Test 2: PGCD(17, 19)   " << calcul_pgcd(17, 19) << endl;
    cout << "Test 3: PGCD(255, 17)  " << calcul_pgcd(255, 17) << endl;



    return 0;
}
