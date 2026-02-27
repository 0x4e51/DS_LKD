#include <iostream>
using namespace std;
struct NHANVIEN {
	int MaNhanVien;
	char HoVaTen[20];
	char NgaySinh[20];
	char Email[20];
	int Sdt;
};

struct NODE {
	NHANVIEN data;
	NODE *next;
};
typedef struct NODE* node;

node MAKENODE(NHANVIEN nv) {
	node tmp = new NODE();
	tmp -> data = nv;
	tmp -> next = NULL;
	return tmp;
}

void INSERTLAST(node &a, NHANVIEN nv) {
	node tmp = MAKENODE(nv);
	if(a == NULL) a=tmp;
	else {
		node p=a;
		while(p->next!=NULL) {
			p=p->next;
		}
		p->next = tmp;
	}
}

void IN(node &a, int n) {
	node p=a;
	cout<<"=====NHAP NHAN VIEN====="<<endl;
	for(int i=0; i<n; i++) {
		NHANVIEN nv;
		cout<<"-> Nhap nhan vien thu "<<i+1<<endl;
		cout<<"Nhap ma nhan vien: "; cin>>nv.MaNhanVien; cin.ignore();
		cout<<"Nhap ten: "; cin.getline(nv.HoVaTen, 20);
		cout<<"Nhap ngay sinh: "; cin.getline(nv.NgaySinh, 20);
		cout<<"Nhap email: "; cin.getline(nv.Email, 20);
		cout<<"Nhap sdt: "; cin>>nv.Sdt; cin.ignore();
		INSERTLAST(a, nv);	
	}
}
void OUT(node a) {
	int count = 1;
	node p=a;
	cout<<"=====XUAT NHAN VIEN====="<<endl;
	while(p!=NULL) {
		cout<<"-> Nhan vien thu "<<count<<endl;
		cout<<"Ma nhan vien: "<< p->data.MaNhanVien <<endl;
		cout<<"Ho va ten: "<< p->data.HoVaTen << endl;;
		cout<<"Ngay sinh: "<< p->data.NgaySinh << endl;
		cout<<"Email: "<< p->data.Email << endl;
		cout<<"So dien thoai: "<< p->data.Sdt << endl;
		p = p->next;
		count+=1;
	}
}
void FIND(node &a) {
	int mnv;
	cout<<"Nhap ma nhan vien ban muon kiem tra: "; cin>>mnv;
	node p=a;
	while(p!=NULL) {
		if(p->data.MaNhanVien == mnv) {
	    	cout<<"Ma nhan vien: "<< p->data.MaNhanVien <<endl;
	    	cout<<"Ho va ten: "<< p->data.HoVaTen << endl;;
	    	cout<<"Ngay sinh: "<< p->data.NgaySinh << endl;
	    	cout<<"Email: "<< p->data.Email << endl;
	    	cout<<"So dien thoai: "<< p->data.Sdt << endl;
	    	break;
		}
		p=p->next;
	}
}
int main() {
	node head = NULL;
	int n;
	cout<<"So luong nhan vien: "; cin>>n;
	IN(head, n);
	OUT(head);
	FIND(head);
}