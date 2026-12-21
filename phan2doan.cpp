
#include <iostream>
#include <algorithm>
using namespace std;

struct Node {
    int ma;
    int thoiGian;
    Node* next;
};

Node* taoNode(int ma, int tg) {
    Node* p = new Node;
    p->ma = ma;
    p->thoiGian = tg;
    p->next = NULL;
    return p;
}

void themCuoi(Node*& head, int ma, int tg) {
    Node* p = taoNode(ma, tg);
    if (head == NULL) {
        head = p;
        return;
    }
    Node* q = head;
    while (q->next != NULL)
        q = q->next;
    q->next = p;
}

void sapXep(Node* head) {
    for (Node* p = head; p != NULL; p = p->next) {
        for (Node* q = p->next; q != NULL; q = q->next) {
            if (p->thoiGian > q->thoiGian) {
                swap(p->ma, q->ma);
                swap(p->thoiGian, q->thoiGian);
            }
        }
    }
}

void tinhThoiGianCho(Node* head) {
    int tongCho = 0;
    int daPhucVu = 0;
    cout << "\nThu tu phuc vu:\n";
    for (Node* p = head; p != NULL; p = p->next) {
        cout << "Khach hang " << p->ma
             << " - Thoi gian: " << p->thoiGian
             << " - Cho: " << daPhucVu << endl;
        tongCho += daPhucVu;
        daPhucVu += p->thoiGian;
    }
    cout << "\nTong thoi gian cho nho nhat: " << tongCho << endl;
}

void giaiPhong(Node*& head) {
    while (head != NULL) {
        Node* p = head;
        head = head->next;
        delete p;
    }
}

int main() {
    Node* head = NULL;
    int n, tg;
    cout << "Nhap so khach hang: ";
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cout << "Nhap thoi gian phuc vu khach " << i << ": ";
        cin >> tg;
        themCuoi(head, i, tg);
    }
    sapXep(head);
    tinhThoiGianCho(head);
    giaiPhong(head);
    return 0;
}
