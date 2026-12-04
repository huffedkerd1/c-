/*
Inputs:
    1. ID
    2. Name
    3. Price
    4. Quantity
    5. Expiry Date

Features:
    1. Add
    2. View
    3. Update
    4. Delete
*/

#include <iostream>
#include <string>

using namespace std;

const int MAX = 500;

// Find Medicine Index
int findMedicineIndex(int id[], int count, int targetID){
    int index = -1;
    
    for (int i = 0; i < count; ++i){
        if (targetID == id[i]){
            index = i;
            break;
        }
    }

    return index;
}

// Display Specific Medicine detail through index
void displayMedicines(int id[], string name[], float price[], int quantity[], string expiry[], int idx){
    cout << "ID: " << id[idx] << endl;
    cout << "Name: " << name[idx] << endl;
    cout << "Price: " << price[idx] << endl;
    cout << "Quantity: " << quantity[idx] << endl;
    cout << "Expiry: " << expiry[idx] << endl;
}

int getValidID(int id[], int count, int currentIndex){
    int temp_id;
    
    cout << "Enter ID: ";
    cin >> temp_id;
    int index = findMedicineIndex(id, count, temp_id);
    
    while (index != -1 && index != currentIndex){  
        cout << "ID Already Exist!"<<endl;

        cout << "Enter ID: ";
        cin >> temp_id;
        
        index = findMedicineIndex(id, count, temp_id);
    }
    return temp_id;
}

float getValidPrice(){
    float temp_price;
    
    cout << "Enter Price of Medicine: ";
    cin >> temp_price;

    while (temp_price <= 0){
        cout << "Enter a Valid Price!"<<endl;

        cout << "Enter Price of Medicine: ";
        cin >> temp_price;
    }
    return temp_price;
}

int getValidQuantity(){
    int temp_quan;
    
    cout << "Enter Quantity of Medicine: ";
    cin >> temp_quan;

    while (temp_quan <= 0){
        cout << "Enter a Valid Quantity!"<<endl;

        cout << "Enter Quantity of Medicine: ";
        cin >> temp_quan;
    }
    return temp_quan;
}

// Add Medicine
int addMedicines(int id[], string name[], float price[], int quantity[], string expiry[], int count){

    if (count >=MAX){
        cout << "Not enough free space!";
        return count;
    }
    
    id[count] = getValidID(id, count, -1);
    
    cout << "Enter Name of Medicine: ";
    getline(cin >> ws, name[count]);

    
    price[count] = getValidPrice();
    quantity[count] = getValidQuantity();
    
    cout << "Enter Expiry Date of Medicine: ";
    cin >> expiry[count];

    count++;

    return count;
}


// Searching Medicine
void searchMedicine(int id[], string name[], float price[], int quantity[], string expiry[], int count){

    int targetID;

    cout << "Enter Target ID: ";
    cin >> targetID;
    
    int index = findMedicineIndex(id, count, targetID);
    
    if (index != -1){
        displayMedicines(id, name, price, quantity, expiry, index);
    }
    else {
        cout << "Not Found!" << endl;
    }
}

// View All Medicines
void viewAllMedicines(int id[], string name[], float price[], int quantity[], string expiry[], int count){
    if (count == 0){
        cout << "No Medicine Found!" <<endl;
        return ;
    }
    
    for (int i = 0; i <= count - 1; ++i){
        displayMedicines(id, name, price, quantity, expiry, i);
    }
}


// Update Medicine Record
void updateMedicine(int id[], string name[], float price[], int quantity[], string expiry[], int count){
    int targetID;

    cout << "Enter Target ID: ";
    cin >> targetID;
    
    int index = findMedicineIndex(id, count, targetID);

    if (index != -1){

        int choice;
        string temp_str;
        
        cout << "Select Your Choice:" <<endl;
        cout << "Press 1 for ID, \n2 for Name, \n3 for Price, \n4 for Quantity, \n5 for Expiry Date: ";
        cin >> choice;

        switch (choice){
            case 1:
                id[index] = getValidID(id, count, index);
                break;
            case 2:
                cout << "Enter New Name: ";
                getline(cin >> ws, temp_str);
                name[index] = temp_str;
                break;
            case 3:
                price[index] = getValidPrice();
                break;
            case 4:
                quantity[index] = getValidQuantity();
                break;
            case 5:
                cout << "Enter New Expiry Date: ";
                cin >> temp_str;
                expiry[index] = temp_str;
                break;
            default:
                cout << "Invalid Choice" << endl;
                break;
        }
    }
    else {
        cout << "Not Found!" <<endl;
    }
}

// Delete Medicine Record
int deleteMedicine(int id[], string name[], float price[], int quantity[], string expiry[], int count){
    int targetID;
    
    cout << "Enter target ID to delete: ";
    cin >> targetID;

    int index = findMedicineIndex(id, count, targetID);

    if (index != -1){
        
        for (int i = index; i < count-1; ++i){
            id[i] = id[i+1];
            name[i] = name[i+1];
            price[i] = price[i+1];
            quantity[i] = quantity[i+1];
            expiry[i] = expiry[i+1];
        }
        
        count--;
    }
    else{
        cout << "Not Found!" <<endl;
    }

    return count;
}


int menu(int id[], string name[], float price[], int quantity[], string expiry[], int count){
    cout << endl;
    cout << "====================================================\n";
    cout << "                                                    \n";
    cout << "                P H A R M A X                       \n";
    cout << "           PHARMACY MANAGEMENT SYSTEM               \n";
    cout << "                                                    \n";


    int choice;
    do{
        
        cout << "====================================================\n";
        cout << "                                                    \n";
        cout << "                  MAIN MENU                         \n";
        cout << "----------------------------------------------------\n";
        cout << "                                                    \n";
        cout << "       [1]   Add New Medicine                       \n";
        cout << "       [2]   View All Medicines                     \n";
        cout << "       [3]   Search Medicine                        \n";
        cout << "       [4]   Update Medicine                        \n";
        cout << "       [5]   Delete Medicine                        \n";
        cout << "                                                    \n";
        cout << "----------------------------------------------------\n";
        cout << "       [0]   Exit Pharmax                           \n";
        cout << "====================================================\n";
        cout << endl;
        cout << "       Enter Your Choice  >> ";
        cin >> choice;

        switch(choice){
            case 1:
                count = addMedicines(id, name, price, quantity, expiry, count);
                cout << "Medicine Added Successfully!" <<endl;
                break;
            case 2:
                viewAllMedicines(id, name, price, quantity, expiry, count);
                break;
            case 3:
                searchMedicine(id, name, price, quantity, expiry, count);
                break;
            case 4:
                updateMedicine(id, name, price, quantity, expiry, count);
                break;
            case 5:
                count = deleteMedicine(id, name, price, quantity, expiry, count);
                break;
            case 0:
                cout << "Goodbye!" <<endl;
                break;
            default:
                cout << "Invalid Choice!" <<endl;
                break;
        }

            
    }while(choice != 0);

    return count;
}

int main(){
    int id[MAX] = {1, 2, 3}, quantity[MAX] = {45, 67, 89}, count=3;
    float price[MAX] = {100.0, 250.0, 368.0};
    string name[MAX] = {"Panadol", "Panadol Extra", "Brufen"}, expiry[MAX] = {"7/27", "12/26", "8/27"};

    // updateMedicine(id, name, price, quantity, expiry, count);
    // count = deleteMedicine(id, name, price, quantity, expiry, count);
    // cout << name[0] <<endl;
    // cout << name[1] <<endl;

    // addMedicines(id, name, price, quantity, expiry, count);
    
    // count = deleteMedicine(id, name, price, quantity, expiry, count);
    // viewAllMedicines(id, name, price, quantity, expiry, count);
    // searchMedicine(id, name, price, quantity, expiry, count);

    count = menu(id, name, price, quantity, expiry, count);
    
    return 0;
}