#include <iostream>
#include <vector>
#include <random>

using namespace std;

std::random_device rd;
static std::mt19937 gen(rd());

static int randint(const int min, const int max) {
    std::uniform_int_distribution<int> distribution(min, max);
    return distribution(gen);
}


void zad1() {
    int a;
    cin >> a;
    int* ptr = &a;
    cout << ptr << endl;
    cout <<a<<endl;
}

void zad2() {
    // int jakasTablica[10];
    // int* ptr;
    // ptr = jakasTablica;
    // ptr = &jakasTablica[0];
    //
    // for (int i = 0; i < 10; i++) {
    //     cout << jakasTablica[i] << endl;
    // }
    // ptr+=6;
    // *ptr = 77;
    //
    // for (int i = 0; i < 10; i++) {
    //     cout << jakasTablica[i] << endl;
    // }

    int tab[10] = {0};

    int* ptr = &tab[0];

    for (int i = 0; i < 10; i++) {
        *ptr = 9;
        ptr++;

    }
}

void zad3() {
    static int len;
    cin>>len;
    vector<float> tab(len);

    for (int i = 0; i < len; i++) {
        tab[i] = static_cast<float>(i);
    }

    float* ptr;
    ptr = &tab[len-1];

    while (true) {
        if (ptr == nullptr) {
            break;
        }
        ptr--;

    }
}

float zad4(int *tab, int len) {
    int* ntab = new int[len];
    for (int i  =0 ; i < len; i++) {
        *ntab = randint(0,100000);
        ntab++;
    }
    float sum = 0;
    for (int i = 0; i < len; i++) {
        sum += static_cast<float>(*ntab);
    }
    return sum/static_cast<float>(len);

}

void zad5() {
    int len = 3;
    float* tab1 = new float[len];
    float* tab2 = new float[len];

    for (int i = 0; i < len; i++) {
        //sum
        float sum = 0;
        sum += (*tab1);
        sum += (*tab2);
        cout << sum << endl;

        // mnozenie
        float times = 0;
        times =(*tab1) *(*tab2);
        cout << times << endl;

        // minus
        float minus = 0;
        if ((*tab1) < (*tab2)) {
            minus = (*tab2) - (*tab1);
        } else {
            minus = (*tab1) - (*tab2);
        }
        cout << minus << endl;
    }
    delete [] tab1;
    delete [] tab2;
}

void zad6() {
    int tabx1, taby1;
    cin >> tabx1 >> taby1;
    int** macierz1 = nullptr;
    macierz1 = new int *[tabx1];
    for (int i = 0; i < tabx1; i++) {
        macierz1[i] = new int[taby1];
    }

    int tabx2, taby2;
    cin >> tabx2 >> taby2;
    int** macierz2 = nullptr;
    macierz2 = new int *[tabx2];
    for (int i = 0; i < tabx2; i++) {
        macierz2[i] = new int[taby2];
    }

    if (tabx1 == tabx2 && taby1 == taby2) {
        int dodajmacierz[tabx1][tabx2];
        for (int i = 0; i < taby1; i++) {
            for (int j = 0; j < taby1; j++) {
                cin >> macierz1[i][j];
                cin>> macierz2[i][j];
                dodajmacierz[i][j] = macierz1[i][j] + macierz2[i][j];
            }
        }

        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < 2; j++) {
                cout << dodajmacierz[i][j]<<" ";
            }
            cout << endl;
        }
    }
}

void zad7() {
    int tabx1, taby1;
    cin >> tabx1 >> taby1;
    int** macierz1 = nullptr;
    macierz1 = new int *[tabx1];
    for (int i = 0; i < tabx1; i++) {
        macierz1[i] = new int[taby1];
    }

    int tabx2, taby2;
    cin >> tabx2 >> taby2;
    int** macierz2 = nullptr;
    macierz2 = new int *[tabx2];
    for (int i = 0; i < tabx2; i++) {
        macierz2[i] = new int[taby2];
    }


    if (tabx1 == taby2 && tabx2 == taby1) {
        int mnozmacierz[tabx1][taby2];
        for (int i = 0; i < tabx1; i++) {
            for (int j = 0; j < taby2; j++) {
                cin >> macierz1[i][j];
                cin>> macierz2[i][j];
                int sum = 0;
                for (int k = 0; k < taby2; k++) {
                    sum += macierz1[i][k]*macierz2[k][j];
                }
                mnozmacierz[i][j] = sum;
            }
        }
    }
}

void zad8() {
    int tabx, taby;
    cin >> tabx >> taby;
    int** macierz1 = nullptr;
    macierz1 = new int *[tabx];
    for (int i = 0; i < tabx; i++) {
        macierz1[i] = new int[taby];
    }

    int** macierz2 = nullptr;
    macierz2 = new int *[taby];
    for (int i = 0; i < taby; i++) {
        macierz2[i] = new int[tabx];
    }

    for (int i = 0; i < tabx; i++) {
        for (int j = 0; j < taby; j++) {
            cin >> macierz1[i][j];
            macierz2[j][i] = macierz1[i][j];
        }
    }
    for (int i = 0; i < tabx; i++) {
        for (int j = 0; j < taby; j++) {
            cout << macierz1[i][j];
        }
        cout << endl;
    }

    for (int i = 0; i < taby; i++) {
        for (int j = 0; j < tabx; j++) {
            cout << macierz2[i][j];
        }
        cout<<endl;
    }

}
void zad9() {
    
}
void zad10() {

}
int main() {
    // zad1();
    // zad2();

    // zad3();

    // int tab[3] = {0};
    // int len = 3;
    // float z = zad4(tab, len);
    // cout << z << endl;

    // zad5();
    // zad6();
    // zad7();
    // zad8();



    return 0;
}