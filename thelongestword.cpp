
#include <iostream>
#include <cmath>
#include <locale>
#include <iomanip>
using namespace std;


 int main(){
     setlocale(LC_ALL, "RU");
     cout << "введите строку" << endl;
     char str[100];
     cin.getline(str, 100);
     for (int i = 0;i < 100;i++) {
         if (str[i] != '\0') {
             cout << str[i];

         }
         else break;
     }
     cout << endl;
      
     int size = 0;
     int a = 0;
     int j = 0;
     cout << "самое длинное слово  " << endl;
     for (int i = 0;i < 100;i++) {
         if (str[i] != ' ') {
             size++;
         }
          if (size > a) {
              a = size;
              j=i-a+1;
           
         }
          if (str[i] == ' ') size=0;
         
         if (str[i] == '\0') {
             break;
         }
     }
     int end = j + a;
     while(j<end) {
         cout << str[j];
         j++;

}

     return 0;
     }
	




  










