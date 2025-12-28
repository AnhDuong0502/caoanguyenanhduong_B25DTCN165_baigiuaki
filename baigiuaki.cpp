#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Employee {
private:
    int id;
    string name;
    float salary;
public:
    Employee() {
        id = 0;
        name = "";
        salary = 0.0f;
    }
    
    Employee(int i, string n, float s) {
        id = i;
        name = n;
        salary = s;
    }
    
    void input() {
        cout << "Nhap ten: ";
        getline(cin, name);
        cout << "Nhap luong: ";
        cin >> salary;
        cin.ignore();
    }
    
    void printInfo() {
        cout << "ID: " << id << " - Ten: " << name << " - Luong: " << salary << endl;
    }
    
    int getId() {
        return id;
    }
    
    void setSalary(float s) {
        salary = s;
    }
    
    string getName() {
        return name;
    }
    
    float getSalary() {
        return salary;
    }
};

class EmployeeManager {
private:
    vector<Employee> list;
    int nextId;
public:
    EmployeeManager() {
        nextId = 3001;
    }
    
    void addEmployee() {
        Employee emp;
        emp = Employee(nextId, "", 0.0f);
        emp.input();
        list.push_back(emp);
        nextId++;
        cout << "Them thanh cong!\n";
    }
    
    void showAll() {
        if (list.empty()) {
            cout << "Danh sach rong!\n";
            return;
        }
        for (auto &e : list) {
            e.printInfo();
        }
    }
    
    void updateSalaryById() {
        int searchId;
        cout << "Nhap ma nhan vien can cap nhat: ";
        cin >> searchId;
        cin.ignore();
        
        bool found = false;
        for (auto &e : list) {
            if (e.getId() == searchId) {
                float newSal;
                cout << "Nhap luong moi: ";
                cin >> newSal;
                cin.ignore();
                e.setSalary(newSal);
                cout << "Cap nhat thanh cong!\n";
                found = true;
                break;
            }
        }
        if (!found) {
            cout << "Khong tim thay ma nhan vien!\n";
        }
    }
    
    void deleteById() {
        int delId;
        cout << "Nhap ma nhan vien can xoa: ";
        cin >> delId;
        cin.ignore();
        
        bool found = false;
        for (size_t i = 0; i < list.size(); i++) {
            if (list[i].getId() == delId) {
                list.erase(list.begin() + i);
                cout << "Xoa thanh cong!\n";
                found = true;
                break;
            }
        }
        if (!found) {
            cout << "Khong tim thay ma nhan vien!\n";
        }
    }
    
    void menu() {
        int choice;
        do {
            cout << "----- MENU -----\n";
            cout << "1. Them nhan vien\n";
            cout << "2. Hien thi danh sach\n";
            cout << "3. Cap nhat luong\n";
            cout << "4. Xoa nhan vien\n";
            cout << "5. Thoat\n";
            cout << "----------------\n";
            cout << "Chon chuc nang: ";
            cin >> choice;
            cin.ignore();
            
            switch (choice) {
                case 1:
                    addEmployee();
                    break;
                case 2:
                    showAll();
                    break;
                case 3:
                    updateSalaryById();
                    break;
                case 4:
                    deleteById();
                    break;
                case 5:
                    cout << "Tam biet!\n";
                    break;
                default:
                    cout << "Lua chon khong hop le!\n";
            }
            if (choice != 5) {
                cout << "Nhan Enter de tiep tuc...";
                cin.get();
            }
        } while (choice != 5);
    }
};

int main() {
    EmployeeManager quanLy;
    quanLy.menu();
    return 0;
}
