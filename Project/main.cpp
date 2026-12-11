/*
Algorithms:
    1. Linear Search: findMedicineIndex(), searchMedicineByName()
    2. Bubble Sort: sortMedicineByPrice(), sortMedicineByName()
    3. Array Traversal: viewAllMedicines(), Dashboard(), lowStockAlert(), outOfStock()
    4. Array Shifting: deleteMedicine()
    5. Maximum/Minimum Search: Dashboard()
*/


/*
Concepts:
    1. Lexicographical Comparison: sortMedicineByName()
    2. Case-Sensitive Comparison: searchMedicineByName(), sortMedicineByName()
    3. Exact Matching: findMedicineIndex(), searchMedicineByName()
    4. Parallel Arrays: main(), addMedicines(), updateMedicine(), deleteMedicine()
    5. Swapping: sortMedicineByPrice(), sortMedicineByName()
    6. Array Traversal: viewAllMedicines(), Dashboard()
    7. Array Shifting: deleteMedicine()
    8. Counter Variable: count
    9. Conditional Statements: CRUD Functions, Dashboard(), Alerts
    10. Do-While Loop: menu()
    11. Input Validation: getValidID(), getValidPrice(), getValidQuantity()
    12. Maximum and Minimum: Dashboard()
    13. Function Modularity: Entire Program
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
    cout << "\n----------------------------------------\n";
    cout << "             MEDICINE DETAILS           \n";
    cout << "----------------------------------------\n";
    cout << "Medicine ID       : " << id[idx] << endl;
    cout << "Medicine Name     : " << name[idx] << endl;
    cout << "Medicine Price    : Rs. " << price[idx] << endl;
    cout << "Medicine Quantity : " << quantity[idx] << endl;
    cout << "Expiry Date       : " << expiry[idx] << endl;
    cout << "----------------------------------------\n";
}

int getValidID(int id[], int count, int currentIndex){
    int temp_id;

    cout << "\nEnter Medicine ID: ";
    cin >> temp_id;
    int index = findMedicineIndex(id, count, temp_id);

    while (index != -1 && index != currentIndex){  
        cout << "\n[!] ID Already Exists!\n";

        cout << "Enter Medicine ID: ";
        cin >> temp_id;

        index = findMedicineIndex(id, count, temp_id);
    }
    return temp_id;
}

float getValidPrice(){
    float temp_price;

    cout << "\nEnter Medicine Price (Rs.): ";
    cin >> temp_price;

    while (temp_price <= 0){
        cout << "\n[!] Please Enter a Valid Price!\n";

        cout << "Enter Medicine Price (Rs.): ";
        cin >> temp_price;
    }
    return temp_price;
}

int getValidQuantity(){
    int temp_quan;

    cout << "\nEnter Medicine Quantity: ";
    cin >> temp_quan;

    while (temp_quan < 0){
        cout << "\n[!] Please Enter a Valid Quantity!\n";

        cout << "Enter Medicine Quantity: ";
        cin >> temp_quan;
    }
    return temp_quan;
}

// Add Medicine
int addMedicines(int id[], string name[], float price[], int quantity[], string expiry[], int count){

    cout << "\n========================================\n";
    cout << "             ADD NEW MEDICINE           \n";
    cout << "========================================\n";

    if (count >=MAX){
        cout << "\n[!] Not Enough Free Space!\n";
        return count;
    }

    id[count] = getValidID(id, count, -1);

    cout << "Enter Medicine Name: ";
    getline(cin >> ws, name[count]);

    price[count] = getValidPrice();
    quantity[count] = getValidQuantity();

    cout << "\nEnter Expiry Date (MM/YY): ";
    cin >> expiry[count];

    count++;

    cout << "\n[+] Medicine Added Successfully!\n";
    cout << "========================================\n";

    return count;
}


// Searching Medicine
void searchMedicine(int id[], string name[], float price[], int quantity[], string expiry[], int count){

    int targetID;

    cout << "\n========================================\n";
    cout << "             SEARCH MEDICINE            \n";
    cout << "========================================\n";

    cout << "Enter Medicine ID to Search: ";
    cin >> targetID;

    int index = findMedicineIndex(id, count, targetID);

    if (index != -1){
        displayMedicines(id, name, price, quantity, expiry, index);
    }
    else {
        cout << "\n[!] Medicine Not Found!\n";
    }
}

// View All Medicines
void viewAllMedicines(int id[], string name[], float price[], int quantity[], string expiry[], int count){
    cout << "\n========================================\n";
    cout << "            ALL MEDICINES               \n";
    cout << "========================================\n";

    if (count == 0){
        cout << "\n[INFO] No Medicine Found!\n";
        cout << "========================================\n";
        return ;
    }

    for (int i = 0; i <= count - 1; ++i){
        displayMedicines(id, name, price, quantity, expiry, i);
    }
}


// Update Medicine Record
void updateMedicine(int id[], string name[], float price[], int quantity[], string expiry[], int count){
    int targetID;

    cout << "\n========================================\n";
    cout << "            UPDATE MEDICINE             \n";
    cout << "========================================\n";

    cout << "Enter Medicine ID to Update: ";
    cin >> targetID;

    int index = findMedicineIndex(id, count, targetID);

    if (index != -1){

        int choice;
        string temp_str;

        cout << "\nSelect Field to Update:\n";
        cout << "----------------------------------------\n";
        cout << "[1] Medicine ID\n";
        cout << "[2] Medicine Name\n";
        cout << "[3] Medicine Price\n";
        cout << "[4] Medicine Quantity\n";
        cout << "[5] Expiry Date\n";
        cout << "----------------------------------------\n";
        cout << "Enter Your Choice: ";
        cin >> choice;

        switch (choice){
            case 1:
                id[index] = getValidID(id, count, index);
                break;
            case 2:
                cout << "\nEnter New Medicine Name: ";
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
                cout << "\nEnter New Expiry Date: ";
                cin >> temp_str;
                expiry[index] = temp_str;
                break;
            default:
                cout << "\n[!] Invalid Choice!\n";
                break;
        }
    }
    else {
        cout << "\n[!] Medicine Not Found!\n";
    }
}

// Delete Medicine Record
int deleteMedicine(int id[], string name[], float price[], int quantity[], string expiry[], int count){
    int targetID;

    cout << "\n========================================\n";
    cout << "            DELETE MEDICINE             \n";
    cout << "========================================\n";

    cout << "Enter Medicine ID to Delete: ";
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

        cout << "\n[+] Medicine Deleted Successfully!\n";
        cout << "========================================\n";
    }
    else{
        cout << "\n[!] Medicine Not Found!\n";
    }

    return count;
}

void lowStockAlert(int id[], string name[], float price[], int quantity[], string expiry[], int count){
    bool found = false;

    cout << "\n========================================\n";
    cout << "             LOW STOCK ALERT            \n";
    cout << "========================================\n";

    for (int i = 0; i < count; ++i){
        if (quantity[i] > 0 && quantity[i] <= 10){
            displayMedicines(id, name, price, quantity, expiry, i);
            found = true;
        }
    }

    if (found == false){
        cout << "\n[INFO] No Low Stock Medicines!\n";
    }

    cout << "========================================\n";
}

void outOfStock(int id[], string name[], float price[], int quantity[], string expiry[], int count){
    bool found = false;

    cout << "\n========================================\n";
    cout << "            OUT OF STOCK ALERT          \n";
    cout << "========================================\n";

    for (int i = 0; i < count; ++i){
        if (quantity[i] == 0){
            displayMedicines(id, name, price, quantity, expiry, i);
            found = true;
        }
    }

    if (found == false){
        cout << "\n[INFO] No Medicines Are Out of Stock!\n";
    }

    cout << "========================================\n";
}

void searchMedicineByName(int id[], string name[], float price[], int quantity[], string expiry[], int count){
    bool found = false;
    string targetName;

    cout << "\n========================================\n";
    cout << "          SEARCH MEDICINE BY NAME       \n";
    cout << "========================================\n";

    cout << "Enter Medicine Name: ";
    getline(cin >> ws, targetName);

    for (int i = 0; i < count; ++i){
        if (name[i] == targetName){
            displayMedicines(id, name, price, quantity, expiry, i);
            found = true;
        }
    }
    if (found == false){
        cout << "\n[!] Medicine Not Found!\n";
    }

    cout << "========================================\n";
}

void sortMedicineByPrice(int id[], string name[], float price[], int quantity[], string expiry[], int count){
    float temp_price;
    int temp_id, temp_quan;
    string temp_name, temp_exp;

    cout << "\n========================================\n";
    cout << "          SORT MEDICINES BY PRICE       \n";
    cout << "========================================\n";

    for (int i = 0; i < count - 1; ++i){
        for (int j = 0; j < count - i - 1; ++j){
            if (price[j] > price[j + 1]){

                temp_id = id[j];
                id[j] = id[j+1];
                id[j+1] = temp_id;

                temp_name = name[j];
                name[j] = name[j+1];
                name[j+1] = temp_name;

                temp_price = price[j];
                price[j] = price[j+1];
                price[j+1] = temp_price;

                temp_quan = quantity[j];
                quantity[j] = quantity[j+1];
                quantity[j+1] = temp_quan;

                temp_exp = expiry[j];
                expiry[j] = expiry[j+1];
                expiry[j+1] = temp_exp;
            }
        }
    }

    cout << "\n[+] Medicines Sorted by Price Successfully!\n";
    viewAllMedicines(id, name, price, quantity, expiry, count);
}

void sortMedicineByName(int id[], string name[], float price[], int quantity[], string expiry[], int count){
    float temp_price;
    int temp_id, temp_quan;
    string temp_name, temp_exp;

    cout << "\n========================================\n";
    cout << "          SORT MEDICINES BY NAME        \n";
    cout << "========================================\n";

    // Lexicographically
    for (int i = 0; i < count - 1; ++i){
        for (int j = 0; j < count - i - 1; ++j){
            if (name[j] > name[j + 1]){

                temp_id = id[j];
                id[j] = id[j+1];
                id[j+1] = temp_id;

                temp_name = name[j];
                name[j] = name[j+1];
                name[j+1] = temp_name;

                temp_price = price[j];
                price[j] = price[j+1];
                price[j+1] = temp_price;

                temp_quan = quantity[j];
                quantity[j] = quantity[j+1];
                quantity[j+1] = temp_quan;

                temp_exp = expiry[j];
                expiry[j] = expiry[j+1];
                expiry[j+1] = temp_exp;
            }
        }
    }

    cout << "\n[+] Medicines Sorted by Name Successfully!\n";
    viewAllMedicines(id, name, price, quantity, expiry, count);
}

void Dashboard(int id[], string name[], float price[], int quantity[], string expiry[], int count){

    if (count == 0){
        cout << "\n========================================\n";
        cout << "             PHARMAX DASHBOARD          \n";
        cout << "========================================\n";
        cout << "\n[INFO] Inventory Empty!\n";
        return;
    }

    int totalMedicines = count;
    int totalStock = 0;
    float totalValue = 0;
    int lowStockCount = 0;
    int outOfStockCount = 0;
    float maxPrice = price[0], minPrice = price[0];
    int maxIndex = 0, minIndex = 0;

    for (int i = 0; i < count; ++i){
        if (quantity[i] > 0 && quantity[i] <= 10){
            lowStockCount += 1;
        }
        if (quantity[i] == 0){
            outOfStockCount += 1;
        }

        totalStock += quantity[i];
        totalValue += price[i] * quantity[i];
    }

    for (int i = 1; i < count; ++i){
        if (price[i] > maxPrice){
            maxPrice = price[i];
            maxIndex = i;
        }
        if (price[i] < minPrice){
            minPrice = price[i];
            minIndex = i;
        }
    }

    cout << "\n";
    cout << "==================================================\n";
    cout << "                  PHARMAX\n";
    cout << "             INVENTORY DASHBOARD\n";
    cout << "==================================================\n";

    cout << "\n--------------- INVENTORY SUMMARY ---------------\n";

    cout << "Total Medicine Records : " << totalMedicines << endl;
    cout << "Total Stock Units      : " << totalStock << endl;
    cout << "Total Inventory Value  : Rs. " << totalValue << endl;

    cout << "\n------------------- STOCK ALERTS -----------------\n";

    cout << "Low Stock Medicines    : " << lowStockCount << endl;
    cout << "Out of Stock Medicines : " << outOfStockCount << endl;

    cout << "\n--------------- PRICE INFORMATION ----------------\n";

    cout << "\nMost Expensive Medicine:\n";
    displayMedicines(id, name, price, quantity, expiry, maxIndex);

    cout << "\nCheapest Medicine:\n";
    displayMedicines(id, name, price, quantity, expiry, minIndex);

    cout << "\n==================================================\n";
    cout << "                END OF DASHBOARD\n";
    cout << "==================================================\n";
}

void generateBill(int id[], string name[], float price[], int quantity[], string expiry[], int count){
    string targetName;
    int billCount = 0;
    float grandTotal = 0;
    int quantityCount;
    bool choice = true;

    int billID[MAX];
    int billQuantity[MAX];
    float billSubTotal[MAX];

    int index_med = -1;

    do{  
        bool valid = true;
        int index = -1;
        
        cout << "Enter Medicine Name: ";
        getline(cin >> ws, targetName);
    
        for (int i = 0; i < count; ++i){
            if (name[i] == targetName){
                index = i;
                break;
            }
        }
    
        if (index == -1){
            cout << "Medicine Not Found!" <<endl;
            valid = false;
        }
        else{
            cout << "Medicine Found!" <<endl;
        
            cout << "Medicine Details: " <<endl;
            cout << "Name: " << name[index] <<endl;
            cout << "Price: " << price[index] <<endl;
            cout << "Stock: " << quantity[index] <<endl;
        
            if (quantity[index] == 0){
                cout << "Sorry we are out of stock!"<<endl;
                valid = false;
            }

            if (valid){
                int repeat = 0;
                for (int i = 0; i < billCount; ++i){
                    if (billID[i] == id[index]){
                        repeat += billQuantity[i];
                    }
                }
        
                cout << "Enter Quantity: ";
                cin >> quantityCount;
                
                if (quantityCount <= 0){
                    cout << "Invalid Quantity!"<<endl;
                    valid = false;
                }
                if (valid && repeat + quantityCount > quantity[index]){
                    cout << "Insufficient Stock!"<<endl;
                    valid = false;
                }

                if (valid){
                    if (billCount >= MAX){
                        cout << "Not Enough Space!"<<endl;
                        return;
                    }
                    billID[billCount] = id[index];
                    billQuantity[billCount] = quantityCount;
                    billSubTotal[billCount] = price[index] * quantityCount;
                
                    billCount++;
                }
            }
    
        }
                
        cout << "Do you want to add more medicines?(1 = Yes, 0 = N0): ";
        cin >> choice;
    }while(choice);

    if (billCount == 0){
        cout << "No Valid Purchase!"<<endl;
        return;
    }

    for (int i = 0; i < billCount; ++i){
        grandTotal += billSubTotal[i];
    }
    
    cout << "Customer Invoice:"<<endl;
    for (int i = 0; i < billCount; ++i){   
        index_med = findMedicineIndex(id, count, billID[i]);
        
        cout << "Medicine Name:"<<endl;
        cout << name[index_med] <<endl;
        cout << "Quantity:"<<endl;
        cout << billQuantity[i];
        cout << "Price:"<<endl;
        cout << price[index_med]<<endl;
        cout << "SubTotal:"<<endl;
        cout << billSubTotal[i]<<endl;
    }

    cout << "Grand Total: " << grandTotal <<endl;
    
    for (int i = 0; i < billCount; ++i){
        index_med = findMedicineIndex(id, count, billID[i]);
        quantity[index_med] -= billQuantity[i];
    }
}

int menu(int id[], string name[], float price[], int quantity[], string expiry[], int count){

    int choice;
    do{
        cout << endl;
        Dashboard(id, name, price, quantity, expiry, count);
        cout << endl;
        outOfStock(id, name, price, quantity, expiry, count);

        cout << "\n";
        cout << "====================================================\n";
        cout << "                     MAIN MENU                      \n";
        cout << "====================================================\n";
        cout << "\n";
        cout << "       [1]   Add New Medicine                       \n";
        cout << "       [2]   View All Medicines                     \n";
        cout << "       [3]   Search Medicine                        \n";
        cout << "       [4]   Update Medicine                        \n";
        cout << "       [5]   Delete Medicine                        \n";
        cout << "       [6]   Sort Medicines by Price                \n";
        cout << "       [7]   Sort Medicines by Name                 \n";
        cout << "       [8]   Search Medicines by Name               \n";
        cout << "       [9]   Check Low Stock                        \n";
        cout << "\n";
        cout << "----------------------------------------------------\n";
        cout << "       [0]   Exit PHARMAX                            \n";
        cout << "====================================================\n";
        cout << "\n";
        cout << "       Enter Your Choice >> ";
        cin >> choice;

        switch(choice){
            case 1:
                count = addMedicines(id, name, price, quantity, expiry, count);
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
            case 6:
                sortMedicineByPrice(id, name, price, quantity, expiry, count);
                break;
            case 7:
                sortMedicineByName(id, name, price, quantity, expiry, count);
                break;
            case 8:
                searchMedicineByName(id, name, price, quantity, expiry, count);
                break;
            case 9:
                lowStockAlert(id, name, price, quantity, expiry, count);
                break;

            case 0:
                cout << "\n========================================\n";
                cout << "       Thank You for Using PHARMAX!     \n";
                cout << "========================================\n";
                break;
            default:
                cout << "\n[!] Invalid Choice! Please Try Again.\n";
                break;
        }


    }while(choice != 0);

    return count;
}

int main(){
    int id[MAX] = {1, 2, 3}, quantity[MAX] = {10, 0, 89}, count=3;
    float price[MAX] = {300, 100, 250};
    string name[MAX] = {"Panadol", "Panadol Extra", "Brufen"}, expiry[MAX] = {"7/27", "12/26", "8/27"};

    cout << "\n";
    cout << "====================================================\n";
    cout << "                                                    \n";
    cout << "                P H A R M A X                       \n";
    cout << "           PHARMACY MANAGEMENT SYSTEM               \n";
    cout << "                                                    \n";
    cout << "====================================================\n";


    count = menu(id, name, price, quantity, expiry, count);

    return 0;
}
