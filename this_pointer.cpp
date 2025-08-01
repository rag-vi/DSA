#include <iostream>
using namespace std;
class Vechile
{
public:
    int year;
    string model;
    void get_details(string model, int yom)
    {
        this->model = model;
        this->year = yom;
    }
    void dispay()
    {
        cout << " year of manufature is " << year << endl;
        cout << "model of car is " << model << endl;
    }
};

int main()
{
    Vechile v1;
    v1.get_details("car", 289);
    v1.dispay();
}