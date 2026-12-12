#include <bits/stdc++.h>
using namespace std;
struct student{
	string number;
	string name;
	string banji;
	int years;
};
const int max_student=1000;
struct student st[max_student];
int sum=0;


void add(){
	if(sum >= max_student){ cout<<"人数已满"<<'\n'; return; }
	student b;
	cout << "请输入学号：";
	cin >> b.number;
	cout << "请输入姓名：";
	cin >> b.name;
	cout << "请输入班级：";
	cin >> b.banji;
	cout << "请输入年龄：";
	while(!(cin>>b.years)){                                    
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(),'\n');
		cout << "年龄必须是数字，请重新输入：";
	}
	st[sum] = b;                                              
	sum++;
	cout << "添加成功！" << endl;
}


void show(){
	if(sum==0) cout<<"目前没有学生"<<'\n';
	else{
		for(int i=0;i<sum;i++){
			cout<< st[i].number<<"\t"<<st[i].name<<"\t"<<st[i].banji<<"\t"<<st[i].years<<"\t"<<'\n';
		}
	}
}

void search() {
    string word;
    cout << "请输入要查找的学生：";
    cin >>word;
    bool found = false; 
    for (int i = 0; i<sum; i++) {
        if (st[i].number== word || st[i].name==word) {
            cout<< "找到学生" <<'\n';
            cout<<st[i].number<<'\n';
            cout<<st[i].name <<'\n';
            cout<<st[i].banji<<'\n';
            cout<<st[i].years <<'\n';
            found = true;
        }
    }
    if (!found) {
        cout << "没有找到该学生" << endl;
    }
}

void delet(){
	string deletname;
	cout<<"请输入要删除的学生";
	cin>>deletname;
	for(int i=0;i<sum;i++){
		if(st[i].name==deletname || st[i].number==deletname){
			for(int j=i;j<sum-1;j++) st[j]=st[j+1];
			sum--;
			return;
		}
	}
	cout<<"该学生不存在"<<'\n';
}

void find(){
	string findname;
	cout<<"请输入要查找的学生"<<'\n';
	cin>>findname;
	for(int i=0;i<sum;i++){
		if(st[i].name==findname || st[i].number==findname){
			cout<<st[i].number<<'\n';
			cout<<st[i].name<<'\n';
			cout<<st[i].banji<<'\n';
			cout<<st[i].years<<'\n';
			return;
		}
	}
	cout<<"该学生不存在"<<'\n';
}

void xiugai(){
	string xiugainame;
	cout<<"请输入需要修改的学生学号或姓名：";
	cin>>xiugainame;
	string newname,newbanji;
	int newyears;                           
	bool found=false; 

	for(int i=0;i<sum;i++){
		if(st[i].number==xiugainame || st[i].name==xiugainame){
			found=true;
			cout<<"请输入修改姓名（原："<<st[i].name<<"）：";
			cin>>newname;
			cout<<"请输入修改班级（原："<<st[i].banji<<"）：";
			cin>>newbanji;
			cout<<"请输入修改年龄（原："<<st[i].years<<"）：";
			while(!(cin>>newyears)){
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(),'\n');
				cout<<"年龄必须是数字，请重新输入：";
			}
			st[i].name=newname;
			st[i].banji=newbanji;
			st[i].years=newyears;
			cout<<"修改成功"<<'\n';
			return;
		}
	}
	if(!found) cout<<"该学生不存在"<<'\n';
}

void showmenu() {
    cout << "学生管理系统" << '\n';
    cout << "1. 添加学生" << '\n';
    cout << "2. 显示所有学生" << '\n';
    cout << "3. 查找学生" << '\n';
    cout << "4. 删除学生" << '\n';
    cout << "5. 修改学生" <<'\n';
    cout << "0. 退出" << '\n';
}

int main(){
	int choice;
	while(true){
		showmenu();
		cout<<"请选择操作：";
		cin>>choice;
		switch(choice){
			case 1: add();
			break;
			case 2: show();
			break;
			case 3: search();
			break;
			case 4: delet();
			break;
			case 5: xiugai();
			break;
			case 0: return 0;
			default: cout<<"不支持此操作"<<'\n';
		}
	}
	return 0;
}


