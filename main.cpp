#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Car
{
    string model;
    int year;
    double price;
public:
    Car() { model = ' '; year = 0; price = 0; };
    Car(string mod, int yea, double pr)
    {
        model = mod; year = yea; price = pr;
    }
    void Print()
    {
        cout << "Model: " << model << "\tYear: " << year << "\tPrice: " << price << endl;
    }
    void SaveFile(string filename) {
        ofstream write;
        write.open(filename, ios::out);
        write << "Model: " << model << "\tYear: " << year << "\tPrice: " << price << endl;
        write.close();
     }
    void LoadFile() { 
        ifstream file_read("Car.txt");
        while (!file_read.eof())
        {
            string temp;
     
            file_read >> temp;
            cout << temp << " ";
        }
        file_read.close();
        
    }


};

int main()
{
    Car obj("Audi A6", 2023, 30000);
    obj.Print();
    obj.SaveFile("Car.txt");
    obj.LoadFile();

}