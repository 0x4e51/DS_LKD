#include<iostream>
using namespace std;

struct Node {
    int data;
    Node *next;
};

typedef struct Node* node;

// Tạo node mới
node Makenode(int x) {
    node tmp = new Node();
    tmp->data = x;
    tmp->next = NULL;
    return tmp;
}

// Kiểm tra danh sách rỗng
bool Empty(node a) {
    return a == NULL;
}

// Đếm số phần tử
int Size(node a) {
    int count = 0;
    while(a != NULL) {
        count++;
        a = a->next;
    }
    return count;
}

// Thêm phần tử vào đầu danh sách
void Insertfirst(node &a, int x) {
    node tmp = Makenode(x);
    if(a == NULL) {
        a = tmp;
    }
    else {
        tmp->next = a;
        a = tmp;
    }
}

// Thêm phần tử vào cuối danh sách
void Insertlast(node &a, int x) {
    node tmp = Makenode(x);
    if(a == NULL) {
        a = tmp;
    }
    else {
        node p = a;
        while(p->next != NULL) {
            p = p->next;
        }
        p->next = tmp;
    }
}

// Thêm phần tử vào vị trí bất kỳ
void Insertmid(node &a, int x, int pos) {
    int n = Size(a);
    if(pos <= 0 || pos > n + 1) {
        cout << "Vi tri khong hop le!!!" << endl;
        return;
    }
    
    if(pos == 1) {
        Insertfirst(a, x);
    }
    else if(pos == n + 1) {
        Insertlast(a, x);
    }
    else {
        node tmp = Makenode(x);
        node p = a;
        for(int i = 1; i < pos - 1; i++) {
            p = p->next;
        }
        tmp->next = p->next;
        p->next = tmp;
    }
}

// Xóa phần tử đầu danh sách
void Deletefirst(node &a) {
    if(a == NULL) return;
    
    node p = a;
    a = a->next;
    delete p;
}

// Xóa phần tử cuối danh sách
void Deletelast(node &a) {
    if(a == NULL) return;
    
    if(a->next == NULL) {
        delete a;
        a = NULL;
        return;
    }
    
    node p = a;
    while(p->next->next != NULL) {
        p = p->next;
    }
    
    delete p->next;
    p->next = NULL;
}

// Xóa phần tử ở vị trí bất kỳ
void Deletemid(node &a, int pos) {
    int n = Size(a);
    if(pos <= 0 || pos > n) {
        cout << "Vi tri khong hop le!!!" << endl;
        return;
    }
    
    if(pos == 1) {
        Deletefirst(a);
    }
    else if(pos == n) {
        Deletelast(a);
    }
    else {
        node p = a;
        for(int i = 1; i < pos - 1; i++) {
            p = p->next;
        }
        node tmp = p->next;
        p->next = tmp->next;
        delete tmp;
    }
}

// Tìm kiếm phần tử
int Search(node a, int x) {
    int pos = 0;
    while(a != NULL) {
        pos++;
        if(a->data == x) {
            return pos;
        }
        a = a->next;
    }
    return -1;
}

// Sắp xếp danh sách tăng dần
void Sort(node &a) {
    for(node p = a; p != NULL; p = p->next) {
        for(node q = p->next; q != NULL; q = q->next) {
            if(p->data > q->data) {
                int temp = p->data;
                p->data = q->data;
                q->data = temp;
            }
        }
    }
}

// Hiển thị danh sách
void Printlist(node a) {
    if(a == NULL) {
        cout << "Danh sach rong!" << endl;
        return;
    }
    
    cout << "Danh sach: ";
    while(a != NULL) {
        cout << a->data << " ";
        a = a->next;
    }
    cout << endl;
}

// Giải phóng bộ nhớ
void FreeList(node &a) {
    while(a != NULL) {
        node p = a;
        a = a->next;
        delete p;
    }
}

int main() {
}