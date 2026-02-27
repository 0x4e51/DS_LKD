#include <iostream>
using namespace std;
struct SINHVIEN {
	int MaSinhVien;
	char HoVaTen[20];
	float M1;
	float M2;
	float M3;
	float DiemTrungBinh;
};
struct NODE {
	SINHVIEN data;
	NODE* next;
};
typedef struct NODE* node;
node MAKENODE(SINHVIEN sv) {
	node tmp = new NODE();
	tmp->data = sv;
	tmp->next = NULL;
	return tmp;
}
void ADD(node &a, SINHVIEN sv) {
	if(a==NULL) a = MAKENODE(sv);
	else {
		node p=a;
		while(p->next!=NULL) {
			p=p->next;
		}
		node tmp = MAKENODE(sv);
		p->next = tmp;
	}
}
void IN(node &a, int &n) {
	SINHVIEN sv;
	cout<<"So sinh vien ban muon them: "; cin>>n;
	cout<<"\n=====NHAP SINH VIEN====="<<endl;
	for(int i=0; i<n; i++) {
		cout<<"-> Nhap sinh vien thu "<<i+1<<endl;;
		cout<<"Nhap ma sinh vien: "; cin>>sv.MaSinhVien; cin.ignore();
		cout<<"Nhap ho va ten: "; cin.getline(sv.HoVaTen, 20);
		cout<<"Nhap M1: "; cin>>sv.M1;
		cout<<"Nhap M2: "; cin>>sv.M2;
		cout<<"Nhap M3: "; cin>>sv.M3;
		sv.DiemTrungBinh = (sv.M1 + sv.M2 + sv.M3) / 3;
		ADD(a, sv);
	}
}
void OUT(node a) {
	cout<<"=====XUAT DANH SACH====="<<endl;
	while(a!=NULL) {
		cout<<"MSV: "<<a->data.MaSinhVien<<endl;
		cout<<"Ho va ten: "<<a->data.HoVaTen<<endl;
		cout<<"DTB: "<<a->data.DiemTrungBinh<<endl;
		if(a->data.DiemTrungBinh>=8) cout<<"Xep loai: Gioi"<<endl;
		else if(a->data.DiemTrungBinh>=6) cout<<"Xep loai: Kha"<<endl;
		else cout<<"Xep loai: Trung Binh"<<endl;
		a=a->next;
	}
}
bool CHECK(node a) {
	cout<<"==============CHECK================"<<endl;
	int msv;
	cout<<"Nhap ma sinh vien ban muon kiem tra: "; cin>>msv;
	while(a!=NULL) {
		if(a->data.MaSinhVien == msv) {
			return true;
	    	break;
		}
		a = a->next;
	}
	return false;
}

void SORT_INCREASE(node &a) {
	node front = a;
	while(front != NULL) {
		node behind = front->next;
		while(behind != NULL) {
			if(behind->data.DiemTrungBinh < front->data.DiemTrungBinh) {
				SINHVIEN tmp = front->data;
				front->data = behind->data;
				behind->data = tmp;
			}
			behind = behind->next;
		}
		front = front->next;
	}
	cout<<"==================SORT INCREASE==================="<<endl;
	OUT(a);
}
int main() {
	node head = NULL; 
	int n;
	IN(head, n);
	OUT(head);
	if(CHECK(head)) cout<<"Thong bao: co"<<endl;
	else cout<<"Thong bao: khong"<<endl;
	SORT_INCREASE(head);
}