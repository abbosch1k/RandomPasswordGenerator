#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    string chars = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789";
    int len = 8;

    cout << "Password: ";
    for (int i = 0; i < len; i++)
        cout << chars[rand() % chars.length()];
    cout << endl;
    return 0;
}
