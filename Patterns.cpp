#include <iostream>
using namespace std;
void print1(int n){
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cout << "*";           // Pattern to print a square of stars    
        }
        cout << endl;
    }
}
void print2(int n){
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cout << "*";          // Pattern to print a square of stars with input loop
        }
        cout << endl;
    }
}
void print3(int n){
    for(int i=0; i<n; i++){
        for(int j=0; j<i; j++){
            cout << j << " ";     // Pattern to print a right angled triangle with numbers
        }
        cout << endl;
    }
}
void print4(int n){
    for(int i=0; i<=n; i++){
        for(int j=0; j<i; j++){
            cout << i << " ";     // Pattern to print a right angled triangle with same numbers
        }
        cout << endl;
    }
}
void print5(int n){
    for(int i=0; i<=n; i++){
        for(int j=0; j<n-i+1; j++){
            cout << "*";     // Pattern to print an inverted right angled triangle with stars
        }
        cout << endl;
    }
}
void print6(int n){
    for(int i=0; i<=n; i++){
        for(int j=0; j<n-i+1; j++){
            cout << j << " ";     // Pattern to print an inverted right angled triangle with stars
        }
        cout << endl;
    }
}
void print7(int n){
    for(int i=0; i<n; i++){
        //space
        for(int j=0; j<n-i-1; j++){
            cout << " ";
        }
        //star
        for(int j=0; j<2*i+1; j++){
            cout << "*";
        }
        //space
        for(int j=0; j<n-i-1; j++){
            cout << " ";
        }
        cout << endl;
    }
}
int main(){
    int t;
    cin >> t;
    for(int i=0; i<t; i++){
        int n;
        cin >> n;
        print7(n);
    }
}