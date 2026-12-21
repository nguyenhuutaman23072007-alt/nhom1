#include<iostream>
#include<vector>
using namespace std;

int n;
vector<int> a;
vector<bool> used;    // danh dau phan tu da duoc su dung hay chua

void Hoanvi(int vitri){
	if (vitri == n){   //dieu kien dung
		for (int i = 0;i < n; i++){
			cout << a[i] << " ";
		}
		cout << endl;
		return;
	}
	
	for (int i = 1; i <= n; i++){   //thu cac gia tri tu 1 den n
		if (used[i] == false){
			a[vitri] = i;
			used[i] = true;
			
			Hoanvi(vitri + 1);   //goi de quy
			
			used[i] = false;    // quay lui
		}
	}
}

int main(){
	cout << "nhap n: ";
	cin >> n;
	
	if (n < 1 || n > 10){
		cout << "nhap n trong khoang tu 1 den 10!";
		return 0;
	}
	
	a.resize(n);
	used.assign(n + 1, false);
	
	cout << "cac hoan vi cua tap hop la:\n";
	
	Hoanvi(0);
	
	return 0;
}
