#include <iostream>
#include<cstdlib>
using namespace std;

int main() 
    {
        system("cls");

        int a, b;

        cout << "INPUT  : ";
        cin >> a >> b;

        int n1 = a;
        int n2 = b;

        while (n2 != 0) 
            {
                int temp = n2;
                n2 = n1 % n2; 
                n1 = temp;
            }

        cout << "OUTPUT : " << n1 << endl;

        return 0;
    }
