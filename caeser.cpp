// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
int main() {
   
    char dec[50];
    int i=0;
    const int ceas=3;
    
    cout << "Enter text to encrypt\n";
    cin.getline(dec,49);
    while(dec[i]!='\0')
        {
         dec[i]+=ceas;
         i++;
        }
        
    cout<<"here is the encrypted text\n";
    i=0;
    while(dec[i]!='\0')
        {
         cout<<dec[i];
         i++;
        }
        i=0;
        while(dec[i]!='\0')
        {
         dec[i]-=ceas;
         i++;
        }
        
    cout<<"\nhere is the decrypted text\n";
    i=0;
    while(dec[i]!='\0')
        {
         cout<<dec[i];
         i++;
        }
    
        

    return 0;
}