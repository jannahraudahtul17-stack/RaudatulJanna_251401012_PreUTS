#include <iostream>
#include<cstdlib>
using namespace std;

int main() 
    {
        system("cls");

        int n;

        cout << "INPUT  : ";
        cin >> n;

        cout << "OUTPUT : ";

        for (int i = 0; i < n; i++) 
            {
                if (i > 0) 
                    {
                        cout << "         "; 
                    }

                char alphabet = 'A' + i;

                for (int j = 0; j <= i; j++) 
                    {
                        cout << alphabet;
                    }

                cout << endl;
            }

        return 0;
    }