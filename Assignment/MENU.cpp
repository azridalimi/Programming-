
#include <iostream>
#include <string>
using namespace std;

double CONST_NASI_LEMAK = 5.00;
double CONST_ROTI_CANAI = 2.50;
double CONST_TEH_TARIK = 3.00;
double CONST_MILO_AIS = 4.00;

double calcTotalPriceNasiLemak(int quantity, double pricePerUnit);
double calcTotalPriceRotiCanai(int quantity, double pricePerUnit);
double calcTotalPriceTehTarik(int quantity, double pricePerUnit);
double calcTotalPriceMiloAis(int quantity, double pricePerUnit);

int main() {
    string menu;
    int quantityNasiLemak;
    int quantityRotiCanai;
    int quantityTehTarik;
    int quantityMiloAis;
    double totalPricetopay = 0.0;
    cout << "Welcome to the Azri Order Menu System!" << endl;
    cout << "Please select 4 menu items from the following options: Nasi Lemak, Roti Canai, Teh Tarik, Milo Ais" << endl;
    cout << "Enter menu (Nasi Lemak, Roti Canai, Teh Tarik, Milo Ais): ";
    getline(cin, menu);
    if (menu == "Nasi Lemak") {

            cout << "Quantity for Nasi Lemak: ";
            cin >> quantityNasiLemak;
            totalPricetopay += calcTotalPriceNasiLemak(quantityNasiLemak, CONST_NASI_LEMAK);
    } else if (menu == "Roti Canai") {
            cout << "Quantity for Roti Canai: ";
            cin >> quantityRotiCanai;
            totalPricetopay += calcTotalPriceRotiCanai(quantityRotiCanai, CONST_ROTI_CANAI);
    } else if (menu == "Teh Tarik") {
            cout << "Quantity for Teh Tarik: ";
            cin >> quantityTehTarik;
            totalPricetopay += calcTotalPriceTehTarik(quantityTehTarik, CONST_TEH_TARIK);

    } else if (menu == "Milo Ais") {
            cout << "Quantity for Milo Ais: ";
            cin >> quantityMiloAis;
            totalPricetopay += calcTotalPriceMiloAis(quantityMiloAis, CONST_MILO_AIS);
    } else {
            cout << "Invalid menu item. Please try again." << endl;
    }

    cout << "\nTotal price to pay: RM" << totalPricetopay << endl;

    return 0;
}

double calcTotalPriceNasiLemak(int quantity, double pricePerUnit) {
    return quantity * pricePerUnit;
}

double calcTotalPriceRotiCanai(int quantity, double pricePerUnit) {
    return quantity * pricePerUnit;
}

double calcTotalPriceTehTarik(int quantity, double pricePerUnit) {
    return quantity * pricePerUnit;
}

double calcTotalPriceMiloAis(int quantity, double pricePerUnit) {
    return quantity * pricePerUnit;
}
