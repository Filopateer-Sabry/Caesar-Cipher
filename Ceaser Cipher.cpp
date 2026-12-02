#include <iostream>
#include <cstring>

using namespace std;

void encryptCaesar(char plaintext[], int shift) {
    for (int i = 0; plaintext[i] != '\0'; ++i) {
        if (isalpha(plaintext[i])) {
            char base = islower(plaintext[i]) ? 'a' : 'A';
            plaintext[i] = (plaintext[i] - base + shift) % 26 + base;
        }
    }
}

void decryptCaesar(char ciphertext[], int shift) {
    encryptCaesar(ciphertext, 26 - shift);
}

int main() {
    char input[10000];
    int shift;
    char choice[10];

    while (true) {
        cout << "Enter 'e' to encrypt, 'd' to decrypt, or 'exit' to quit: ";
        cin >> choice;

        if (strcmp(choice, "exit") == 0) {
            cout << "Exiting..." << endl;
            break;
        }

        switch (choice[0]) {
            case 'e':
                cout << "Enter plaintext: ";
                cin.ignore();
                cin.getline(input, 100);
                cout << "Enter the shift value: ";
                cin >> shift;
                encryptCaesar(input, shift);
                cout << "Encrypted ciphertext: " << input << endl;
                break;

            case 'd':
                cout << "Enter ciphertext: ";
                cin.ignore();
                cin.getline(input, 100);
                cout << "Enter the shift value: ";
                cin >> shift;
                decryptCaesar(input, shift);
                cout << "Decrypted plaintext: " << input << endl;
                break;

            default:
                cout << "Invalid choice!" << endl;
        }
    }

    return 0;
}
