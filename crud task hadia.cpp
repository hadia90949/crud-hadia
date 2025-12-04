#include <iostream>
using namespace std;
struct Product 
{
    int id;
    char name[50];
    float price;
};

Product products[100];
int countProducts = 0;

//first step is  "Create"
void createProduct() {
    Product p;
    cout << "\nEnter Product ID: ";
    cin >> p.id;

    cout << "Enter Product Name: ";
    cin >> p.name;

    cout << "Enter Product Price: ";
    cin >> p.price;

    products[countProducts++] = p;
    cout << "\nProduct Added Successfully!\n";
}

// second step is :"Read"
void readProducts()
{
    if (countProducts == 0) {
        cout << "\nNo products available.\n";
        return;
    }

    cout << "\n--- Product List ---\n";
    for (int i = 0; i < countProducts; i++) {
        cout << "ID: " << products[i].id
             << " | Name: " << products[i].name
             << " | Price: " << products[i].price << endl;
    }
}

// third step is : "Update"
void updateProduct() 
{
    int id;
    cout << "\nEnter Product ID to update: ";
    cin >> id;

    for (int i = 0; i < countProducts; i++) {
        if (products[i].id == id) {
            cout << "Enter new Product Name: ";
            cin >> products[i].name;

            cout << "Enter new Product Price: ";
            cin >> products[i].price;

            cout << "\nProduct Updated Successfully!\n";
            return;
        }
    }
    cout << "\nProduct not found!\n";
}

// fourth step is : "Delete"
void deleteProduct()
{
    int id;
    cout << "\nEnter Product ID to delete: ";
    cin >> id;

    for (int i = 0; i < countProducts; i++) {
        if (products[i].id == id) {
            for (int j = i; j < countProducts - 1; j++) {
                products[j] = products[j + 1];
            }
            countProducts--;
            cout << "\nProduct Deleted Successfully!\n";
            return;
        }
    }
    cout << "\nProduct not found!\n";
}

int main() 
{
    int choice;

    do {
        cout << "\n========= PRODUCT CRUD SYSTEM =========\n";
        cout << "1. Add Product\n";
        cout << "2. View Products\n";
        cout << "3. Update Product\n";
        cout << "4. Delete Product\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: createProduct(); break;
            case 2: readProducts(); break;
            case 3: updateProduct(); break;
            case 4: deleteProduct(); break;
            case 5: cout << "\nExiting program...\n"; break;
            default: cout << "\nInvalid choice!\n";
        }

    } while (choice != 5);

    return 0;
}
