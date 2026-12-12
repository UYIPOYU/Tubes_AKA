#include <string>
using namespace std;

// Algoritma iteratif: menghitung berapa kali pola P muncul di teks T
int NaiveStringMatchingIter(string &T, string &P) {
    int n = T.length();
    int m = P.length();
    int total = 0;

    int i = 0;
    while (i + m <= n) {
        int j = 0;
        while (j < m && T[i + j] == P[j]) {
            j++;
        }
        if (j == m) {
            total++;
        }
        i++;
    }
    return total;
}
