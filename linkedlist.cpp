#include<bits/stdc++.h>
using namespace std;
//Khai báo cấu trúc của 1 nodenode
struct node {
    node *next;
    int data; 
};
//Hàm hiển thị danh sách 
void display(node *head) {
    if(!head)
        cout<<"Link list is empty!";
    else {
        node *p = head;
        while(p != NULL){
            cout<<p->data<<";";
            p = p->next;
        }
    } cout<<endl;
}
//Hàm chèn đầuđầu
void insertFirst(node *&head, int x) {
    node *p = new node;
    p->data = x;
    p->next = head;
    head = p;
}
//Hàm chèn cuốicuối
void insertLast(node *&head, int x) {
    node *q = new node;
    q->data = x;
    q->next = NULL;
    if(!head){
        head = q;
    } else {
        node *p = head;
        while(p->next)
            p = p->next;
        p->next = q;
    }
}
//Hàm chèn bên trái node x đầu tiên tìm thấy 
void insertMiddle(node *&head, int x, int y) {
    node *p = head;
    node *q = new node;
    q->next = NULL;
    q->data = x;
    if(!head) {
        cout<<"The link list is empty can not find node with value "<<y<<endl;
        return;
    } if(head->data == y) {
        q->next = head;
        head = q;
        return;
    } while(p->next != NULL && p->next->data != y)
        p = p->next;
    if(p->next == NULL){
        cout<<"Can not find node with value "<<y<<" in link list!"<<endl;
        return;
    } q->next = p->next;
    p->next = q;
}
//Hàm chèn bên phải node đầu x tiên tìm thấy 
void insertMiddle1(node *&head, int x, int y) {
    node *p = head;
    node *q = new node;
    q->next = NULL;
    q->data = x;
    if(!head) {
        cout<<"The link list is empty can not find node with value "<<y<<endl;
        return;
    } if(head->data == y) {
        q->next = head->next;
        head->next = q;
        return;
    } while(p != NULL && p->data != y)
        p = p->next;
    if(p == NULL){
        cout<<"Can not find node with value "<<y<<" in link list!"<<endl;
        return;
    } q->next = p->next;
    p->next = q;
}
// Hàm chèn vào tráitrái phải tất cả node y
void insertMiddleAllLeft(node *&head, int x, int y) {
    // Trường hợp đặc biệt: node đầu tiên có data == y
    node *temp = head;
    if(!head){
        cout << "The link list is empty can not find node with value " << y << endl;
        return;
    }
    while(temp && temp->data != y) 
        temp = temp->next;
    if (!temp) {
        cout << "Can not find node with value " << y << " in link list!" << endl;
        return;
    }
    while (head->data == y) {
        node* q = new node;
        q->data = x;
        q->next = head;
        head = q;
    }
    // Duyệt các node còn lại
    node* p = head->next;
    while (p && p->next) {
        if (p->next->data == y) {
            node* q = new node;
            q->data = x;
            q->next = p->next;
            p->next = q;
            p = q->next; // Bỏ qua node vừa thêm để tránh lặp vô hạn
        } else {
            p = p->next;
        }
    }
}
// Hàm trèn vào bên phải tất cả node yy
void insertMiddle1AllRight(node *&head, int x, int y) {
    if(!head){
        cout << "The link list is empty can not find node with value " << y << endl;
        return;
    } node *temp = head;
    while(temp && temp->data != y) 
        temp = temp->next;
    if (!temp) {
        cout << "Can not find node with value " << y << " in link list!" << endl;
        return;
    }
    node *p = head;
    while (p) {
        if (p->data == y) {
            node *q = new node;
            q->data = x;
            q->next = p->next;
            p->next = q;
            p = q->next; // di chuyển qua node vừa thêm
        } else {
            p = p->next;
        }
    }
}
// Hàm xóa đầu 
void deleteFirst(node *&head) {
    if(!head)
        return;
    node *p = head;
    head = p->next;
    delete p;
}
// Hàm xóa cuối 
void deleteLast(node *&head) {
    if(!head)
        return;
    node *p = head;
    while(p->next->next != NULL)
        p = p->next;
    node * q = p->next;
    p->next = NULL;
    delete q;
}
// Hàm xóa node đầu tiên tìm thấy có giá trị xx
void deleteMiddle(node *&head, int x) {
    if(!head)
        return;
    node *p = head;
    if(head->data == x) {
        head = p->next;
        delete p;
        return;
    }
    while(p->next != NULL && p->next->data != x)
        p = p->next;
    if(p->next == NULL){
        cout<<"Can not find node with value "<<x<<" in link list!"<<endl;
        return;
    } node *q = p->next;
    p->next = q->next;
    delete q;
}
// Hàm xóa tất cả node có giá trị xx
void deleteMiddleAll(node *&head, int x) {
    if(!head){
        cout << "The link list is empty can not find node with value " << x << endl;
        return;
    } node *temp = head;
    while(temp && temp->data != x) 
        temp = temp->next;
    if (!temp) {
        cout << "Can not find node with value " << x << " in link list!" << endl;
        return;
    }
    while (head && head->data == x) { // Trường hợp node ở vị trí đầu tiên
        node *tmp = head;
        head = head->next;
        delete tmp;
    }
    node *p = head;
    while (p && p->next) {
        if (p->next->data == x) {
            node *tmp = p->next;
            p->next = tmp->next;
            delete tmp;
        } else {
            p = p->next;
        }
    }
    cout << "All nodes with value " << x << " have been deleted!" << endl;
}
//Sắp xếp nổi bọt
void bubbleSort(node *head){
    if(!head)
        return;
    for(node* p = head; p->next != NULL; p = p->next){
        for(node* q = p->next; q != NULL; q = q->next){
            if(q->data < p->data){
                int temp = p->data;
                p->data = q->data;
                q->data = temp;
            }
        }
    }
}
//Sắp xếp chọn
void selectionSort(node *head) {
    if(!head)
        return;
    for(node *p = head; p->next != NULL; p = p->next){
        node *min = p;
        for(node *q = p->next; q != NULL; q = q->next)
            if(q->data < min->data)
                min = q;
        if(min != p) {
            int temp = p->data;
            p->data = min->data;
            min->data = temp;
        }
    }
}
//Hàm mainmain
int main() {
    node *head = NULL;
    int choice, x, y;

    do {
        cout << "\n===== MENU =====\n";
        cout << "1. Chen node vao dau danh sach\n";
        cout << "2. Chen node vao cuoi danh sach\n";
        cout << "3. Chen node truoc node co gia tri y\n";
        cout << "4. Chen node sau node co gia tri y\n";
        cout << "5. Chen node vao ben trai tat ca node co gia tri y\n";
        cout << "6. Chen node vao ben phai tat ca node co gia tri y\n";
        cout << "7. Xoa node dau\n";
        cout << "8. Xoa node cuoi\n";
        cout << "9. Xoa node co gia tri x\n";
        cout << "10. Xoa tat ca node co gia tri x\n";
        cout << "11. Sap xep bubble sort\n";
        cout << "12. Sap xep selection sort\n";
        cout << "13. Hien thi danh sach\n";
        cout << "0. Thoat\n";
        cout << "Nhap lua chon: ";
        cin >> choice;
        cin.ignore(); // Để loại bỏ ký tự Enter còn lại

        switch (choice) {
            case 1: { 
                while (true) {
                    cout << "Nhap gia tri can chen (de trong roi Enter de thoat): ";
                    string input;
                    getline(cin, input);
                    if (input.empty()) break;
                    int val = stoi(input);
                    insertFirst(head, val);
                } cout << "Da chen node vao dau danh sach!\n";
                break;
            }
            case 2: { 
                while (true) {
                    cout << "Nhap gia tri can chen (de trong roi Enter de thoat): ";
                    string input;
                    getline(cin, input);
                    if (input.empty()) break;
                    int val = stoi(input);
                    insertLast(head, val);
                } cout<< "Da chen node vao cuoi danh sach!\n";
                break;
            }
            case 3: { 
                while (true) {
                    cout << "Nhap gia tri can chen (de trong roi Enter de thoat): ";
                    string input_x;
                    getline(cin, input_x);
                    if (input_x.empty()) break;
                    int x = stoi(input_x);

                    cout << "Nhap gia tri y (node truoc node co gia tri y): ";
                    string input_y;
                    getline(cin, input_y);
                    if (input_y.empty()) break;
                    int y = stoi(input_y);

                    insertMiddle(head, x, y);
                } cout << "Da chen node truoc node co gia tri y!\n";
                break;
            }
            case 4: { 
                while (true) {
                    cout << "Nhap gia tri can chen (de trong roi Enter de thoat): ";
                    string input_x;
                    getline(cin, input_x);
                    if (input_x.empty()) break;
                    int x = stoi(input_x);

                    cout << "Nhap gia tri y (node sau node co gia tri y): ";
                    string input_y;
                    getline(cin, input_y);
                    if (input_y.empty()) break;
                    int y = stoi(input_y);

                    insertMiddle1(head, x, y);
                } cout << "Da chen node sau node co gia tri y!\n";
                break;
            }
            case 5: { 
                while (true) {
                    cout << "Nhap gia tri can chen (de trong roi Enter de thoat): ";
                    string input_x;
                    getline(cin, input_x);
                    if (input_x.empty()) break;
                    int x = stoi(input_x);

                    cout << "Nhap gia tri y (se chen vao ben trai tat ca node co gia tri y): ";
                    string input_y;
                    getline(cin, input_y);
                    if (input_y.empty()) break;
                    int y = stoi(input_y);

                    insertMiddleAllLeft(head, x, y);
                } cout << "Da chen node vao ben trai tat ca node co gia tri y!\n";
                break;
            }
            case 6: { 
                while (true) {
                    cout << "Nhap gia tri can chen (de trong roi Enter de thoat): ";
                    string input_x;
                    getline(cin, input_x);
                    if (input_x.empty()) break;
                    int x = stoi(input_x);

                    cout << "Nhap gia tri y (se chen vao ben trai tat ca node co gia tri y): ";
                    string input_y;
                    getline(cin, input_y);
                    if (input_y.empty()) break;
                    int y = stoi(input_y);

                    insertMiddle1AllRight(head, x, y);
                } cout << "Da chen node vao ben phai tat ca node co gia tri y!\n";
                break;
            }
            case 7:
                deleteFirst(head);
                cout << "Da xoa node dau!\n";
                break;
            case 8:
                deleteLast(head);
                cout << "Da xoa node cuoi!\n";
                break;
            case 9: {
                cout << "Nhap gia tri node can xoa: ";
                string input;
                getline(cin, input);
                if (!input.empty()) {
                    int val = stoi(input);
                    deleteMiddle(head, val);
                }
                break;
            }
            case 10: { // Xóa tất cả node có giá trị x
                cout << "Nhap gia tri node can xoa (xoa tat ca node co gia tri nay): ";
                string input;
                getline(cin, input);
                if (!input.empty()) {
                    int val = stoi(input);
                deleteMiddleAll(head, val);
                } 
                break;
            }
            case 11:
                bubbleSort(head);
                cout << "Danh sach da duoc sap xep bubble sort!\n";
                break;
            case 12:
                selectionSort(head);
                cout << "Danh sach da duoc sap xep selection sort!\n";
                break;
            case 13:
                cout << "Danh sach hien tai:.\n";
                display(head);
                break;
            
            case 0:
                cout << "Thoat chuong trinh.\n";
                break;
            default:
                cout << "Lua chon khong hop le. Vui long thu lai.\n";
        }
    } while(choice != 0);

    return 0;
}