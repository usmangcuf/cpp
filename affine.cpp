#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

// Function to compute gcd
int gcd(int a, int b)
{
    while (b != 0)
    {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

// Extended Euclidean Algorithm to find modular inverse
int modInverse(int a, int m)
{
    int m0 = m, y = 0, x = 1;
    if (m == 1)
        return 0;

    while (a > 1)
    {
        int q = a / m;
        int t = m;

        // m is remainder now
        m = a % m;
        a = t;
        t = y;

        // Update x and y
        y = x - q * y;
        x = t;
    }

    if (x < 0)
        x += m0;
    return x;
}

// Encrypt function
string encrypt(string plaintext, int a, int b)
{
    string ciphertext = "";
    for (char ch : plaintext)
    {
        if (isalpha(ch))
        {
            char base = isupper(ch) ? 'A' : 'a';
            int x = ch - base;
            int enc = (a * x + b) % 26;
            ciphertext += (enc + base);
        }
        else
        {
            ciphertext += ch; // non-letters remain unchanged
        }
    }
    return ciphertext;
}

// Decrypt function
string decrypt(string ciphertext, int a, int b)
{
    string plaintext = "";
    int a_inv = modInverse(a, 26);
    for (char ch : ciphertext)
    {
        if (isalpha(ch))
        {
            char base = isupper(ch) ? 'A' : 'a';
            int y = ch - base;
            int dec = (a_inv * (y - b + 26)) % 26;
            plaintext += (dec + base);
        }
        else
        {
            plaintext += ch;
        }
    }
    return plaintext;
}

int main()
{
    string plaintext;
    int a, b;

    cout << "Enter plaintext: ";
    getline(cin, plaintext);

    cout << "Enter key a: ";
    cin >> a;
    cout << "Enter key b: ";
    cin >> b;

    // Check if a is coprime with 26
    if (gcd(a, 26) != 1)
    {
        cout << "Error: Key 'a' must be coprime with 26." << endl;
        return 0;
    }

    string ciphertext = encrypt(plaintext, a, b);
    string decrypted = decrypt(ciphertext, a, b);

    cout << "\nPlaintext: " << plaintext;
    cout << "\nCiphertext: " << ciphertext;
    cout << "\nDecrypted Plaintext: " << decrypted << endl;

    return 0;
}
