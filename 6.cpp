#include <iostream>
#include <iomanip>
using namespace std;
#include <string>
#define MAX 1000
//创建主界面 
void Showmenu()
{
    cout<<"************************************"<<endl;
    cout<<"*****    1.输入一名学生信息    *****"<<endl;
    cout<<"*****    2.删除一名学生信息    *****"<<endl;
    cout<<"*****    3.修改一名学生信息    *****"<<endl;
    cout<<"*****    4.查找一名学生信息    *****"<<endl;
    cout<<"*****    5.输出全部学生信息    *****"<<endl;
    cout<<"*****    6.排序                *****"<<endl;
    cout<<"*****    0,退出                *****"<<endl;
    cout<<"************************************"<<endl;
}

void Showmenu1()//子界面1 
{
	cout<<"**********************"<<endl;
    cout<<"1.输入待删除学生学号："<<endl;
	cout<<"2.输入待删除学生姓名："<<endl;
	cout<<"3.返回主页面          "<<endl; 
	cout<<"**********************"<<endl;
}

void Showmenu2()//子界面2 
{
	cout<<"**********************"<<endl;
    cout<<"1.修改学生的学号      "<<endl;
    cout<<"2.修改学生的姓名      "<<endl;
    cout<<"3.修改学生的语文成绩  "<<endl;
    cout<<"4.修改学生的数学成绩  "<<endl;
    cout<<"5.修改学生的英语成绩  "<<endl;
    cout<<"6.返回主菜单          "<<endl;
    cout<<"**********************"<<endl;
} 

void Showmenu3()//子界面3 
{
	cout<<"****************************"<<endl;
    cout<<"  1.按照学生的学号排序       "<<endl;
    cout<<"  2.按照学生的语文成绩排序   "<<endl;
    cout<<"  3.按照学生的数学成绩排序   "<<endl;
    cout<<"  4.按照学生的英语成绩排序   "<<endl;
    cout<<"  5.按照学生的总分排序       "<<endl;
    cout<<"  6.返回主菜单              "<<endl;
    cout<<"****************************"<<endl;
} 

struct Student//创建学生结构体
{
	long long m_ID; 
    string m_Name;
    double m_Chinese;
    double m_English;
    double m_Math;
    double m_Sum;
    double m_Average;
};

struct StudentBook//学生名单结构体
{
    struct Student StudentArray[MAX];

    int m_size;
};

void AddStudent(StudentBook *s)//输入学生信息 
{
    if ( s->m_size==MAX)
    {
        cout<<"名单已满，无法添加！"<<endl;
        return;
    }
    else{
    	long long ID;
		cout<<"请输入学生学号："<<endl;
		cin>>ID;
		s->StudentArray[s->m_size].m_ID=ID;
    	
        string name;
        cout<<"请输入学生姓名："<<endl;
        cin>>name;
        s->StudentArray[s->m_size].m_Name=name;
        

		double chinese;
        cout<<"请输入学生语文成绩："<<endl;
        cin>>chinese;
        s->StudentArray[s->m_size].m_Chinese=chinese;
        
        
        double math;
        cout<<"请输入学生数学成绩："<<endl;
        cin>>math;
        s->StudentArray[s->m_size].m_Math=math;
        
        double english;
        cout<<"请输入学生英语成绩："<<endl;
        cin>>english;
        s->StudentArray[s->m_size].m_English=english;
        
        s->StudentArray[s->m_size].m_Sum=chinese+math+english;
        cout<<"该学生总分为："<<s->StudentArray[s->m_size].m_Sum<<endl;
		
		s->StudentArray[s->m_size].m_Average=s->StudentArray[s->m_size].m_Sum/3.0;
		cout<<"该学生平均分为："<<s->StudentArray[s->m_size].m_Average<<endl;
		 
        
        s->m_size++;

        cout<<"添加成功！"<<endl;
        
        cout<<"是否输入下一名学生的信息(y/n)"<<endl;
        char is;
        char a='y';
        char b='n';
        cin>>is;
        if(is==a)
        {
            system("cls");
            AddStudent(s);
        }else if(is==b)
        {
            system("pause");
            system("cls");
        }
    }

}

int isexit(StudentBook *s,long long ID)//判断学生是否存在
{
    for ( int i=0; i<s->m_size; i++)
    {
        if ( s->StudentArray[i].m_ID==ID){
            return i;
        }
    }

    return -1;
}

int isexit(StudentBook *s,string name)//判断学生是否存在
{
    for ( int i=0; i<s->m_size; i++)
    {
        if ( s->StudentArray[i].m_Name==name){
            return i;
        }
    }

    return -1;
}

void deletes(StudentBook *s,int ret)
{
    if(ret!=-1)
    {
        for(int i=ret;i<s->m_size;i++)
        {
            s->StudentArray[i]=s->StudentArray[i+1];
        }
        s->m_size--;
        cout<<"删除成功！"<<endl;
    }
    else{
        cout<<"查无此人！"<<endl;
    }
}
void deleteStudent(StudentBook *s)//删除一名学生信息 
{
	Showmenu1(); 
	
	int select=0;
	int ret=0;
	cin>>select;

	switch(select)
	{
		case 1:
			{long long ID;
			cin>>ID;
            ret=isexit(s,ID);
			deletes(s,ret);
			break;}
		case 2:
			{string name;
			cin>>name;
			ret=isexit(s,name);
            deletes(s,ret);
			break;}
		case 3:
			system("cls");
			Showmenu();
			break;
	}

    system("pause");
    system("cls");
}

void modifyperson(StudentBook *s)//修改学生信息 
{
    cout<<"请输入待修改学生学号："<<endl;

    long long ID;
    cin>>ID;

    int ret=isexit(s,ID);

    if(ret!=-1)
    {
		Showmenu2();
    	
    	int select=0;

        while(true){
		cin>>select;
		switch(select)
		{
			case 1:
                {long long ID;
                system("cls");
                cout<<"请输入修改后的学号："<<endl;
                cin>>ID;
                s->StudentArray[ret].m_ID=ID;
                system("cls");
                break;}
            case 2:
                {string name;
                system("cls");
                cout<<"请输入修改后的姓名："<<endl;
                cin>>name;
                s->StudentArray[ret].m_Name=name;
                system("cls");
                break;}
            case 3:
                {double chinese;
                system("cls");
                cout<<"请输入修改后的语文成绩："<<endl;
                cin>>chinese;
                s->StudentArray[ret].m_Chinese=chinese;
                system("cls");
                break;}
            case 4:
                {double math;
                system("cls");
                cout<<"请输入修改后的数学成绩："<<endl;
                cin>>math;
                s->StudentArray[ret].m_Math=math;
                system("cls");
                break;}
            case 5:
                {double english;
                system("cls");
                cout<<"请输入修改后的英语成绩："<<endl;
                cin>>english;
                s->StudentArray[ret].m_English=english;
                system("cls");
                break;}
            case 6:
                system("cls");
                return;
                break;
		}
        Showmenu2();
    }
    }else{
        cout<<"查无此人"<<endl;
    }

    system("pause");
    system("cls");
}

void findperson(StudentBook *s)//查找学生
{
    cout<<"请输入您想要查找的学生姓名："<<endl;

    string name;
    cin>>name;

    int ret=isexit(s,name);

    if(ret!=-1)
    {
    // 打印表头
    cout << left; // 左对齐
    cout << setw(12) << "学号" 
         << setw(10) << "姓名" 
         << setw(10) << "语文成绩" 
         << setw(10) << "数学成绩" 
         << setw(10) << "外语成绩" 
         << setw(8) << "总分" 
         << setw(8) << "平均分" << endl;
    cout << "--------------------------------------------------------------------" << endl;
        cout << setw(12) << s->StudentArray[ret].m_ID
             << setw(10) << s->StudentArray[ret].m_Name
             << setw(10) << s->StudentArray[ret].m_Chinese
             << setw(10) << s->StudentArray[ret].m_Math
             << setw(10) << s->StudentArray[ret].m_English
             << setw(8)  << s->StudentArray[ret].m_Sum
             << setw(8)  << fixed << setprecision(1) << s->StudentArray[ret].m_Average << endl;
    }else
    {
        cout<<"查无此人！"<<endl;
    }

    system("pause");
    system("cls");
}


// 打印表格
void printTable(const StudentBook *s) {
    // 打印表头
    cout << left; // 左对齐
    cout << setw(12) << "学号" 
         << setw(10) << "姓名" 
         << setw(10) << "语文成绩" 
         << setw(10) << "数学成绩" 
         << setw(10) << "外语成绩" 
         << setw(8) << "总分" 
         << setw(8) << "平均分" << endl;
    cout << "--------------------------------------------------------------------" << endl;

    // 打印每个学生的信息
    for (int i = 0; i < s->m_size; i++) {
        cout << setw(12) << s->StudentArray[i].m_ID
             << setw(10) << s->StudentArray[i].m_Name
             << setw(10) << s->StudentArray[i].m_Chinese
             << setw(10) << s->StudentArray[i].m_Math
             << setw(10) << s->StudentArray[i].m_English
             << setw(8)  << s->StudentArray[i].m_Sum
             << setw(8)  << fixed << setprecision(1) << s->StudentArray[i].m_Average << endl;
    }

    system("pause");
    system("cls");
}

void MySortID(StudentBook *s)//按学号排序
{
    for(int i=0;i<s->m_size-1;i++)
    {
        for(int j=0;j<s->m_size-i-1;j++)
        {
            if(s->StudentArray[j].m_ID>s->StudentArray[j+1].m_ID)
            {
                double a=s->StudentArray[j].m_Average;
                s->StudentArray[j].m_Average=s->StudentArray[j+1].m_Average;
                s->StudentArray[j+1].m_Average=a;

                long long b=s->StudentArray[j].m_ID;
                s->StudentArray[j].m_ID=s->StudentArray[j+1].m_ID;
                s->StudentArray[j+1].m_ID=b;

                string c=s->StudentArray[j].m_Name;
                s->StudentArray[j].m_Name=s->StudentArray[j+1].m_Name;
                s->StudentArray[j+1].m_Name=c;

                double d=s->StudentArray[j].m_Chinese;
                s->StudentArray[j].m_Chinese=s->StudentArray[j+1].m_Chinese;
                s->StudentArray[j+1].m_Chinese=d;

                double e=s->StudentArray[j].m_Math;
                s->StudentArray[j].m_Math=s->StudentArray[j+1].m_Math;
                s->StudentArray[j+1].m_Math=e;

                double f=s->StudentArray[j].m_English;
                s->StudentArray[j].m_English=s->StudentArray[j+1].m_English;
                s->StudentArray[j+1].m_English=f;

                double g=s->StudentArray[j].m_Sum;
                s->StudentArray[j].m_Sum=s->StudentArray[j+1].m_Sum;
                s->StudentArray[j+1].m_Sum=g;
            }
        }
    }
}

void MySortChinese(StudentBook *s)//按语文成绩排序
{
    for(int i=0;i<s->m_size-1;i++)
    {
        for(int j=0;j<s->m_size-i-1;j++)
        {
            if(s->StudentArray[j].m_Chinese<s->StudentArray[j+1].m_Chinese)
            {
                double a=s->StudentArray[j].m_Average;
                s->StudentArray[j].m_Average=s->StudentArray[j+1].m_Average;
                s->StudentArray[j+1].m_Average=a;

                long long b=s->StudentArray[j].m_ID;
                s->StudentArray[j].m_ID=s->StudentArray[j+1].m_ID;
                s->StudentArray[j+1].m_ID=b;

                string c=s->StudentArray[j].m_Name;
                s->StudentArray[j].m_Name=s->StudentArray[j+1].m_Name;
                s->StudentArray[j+1].m_Name=c;

                double d=s->StudentArray[j].m_Chinese;
                s->StudentArray[j].m_Chinese=s->StudentArray[j+1].m_Chinese;
                s->StudentArray[j+1].m_Chinese=d;

                double e=s->StudentArray[j].m_Math;
                s->StudentArray[j].m_Math=s->StudentArray[j+1].m_Math;
                s->StudentArray[j+1].m_Math=e;

                double f=s->StudentArray[j].m_English;
                s->StudentArray[j].m_English=s->StudentArray[j+1].m_English;
                s->StudentArray[j+1].m_English=f;

                double g=s->StudentArray[j].m_Sum;
                s->StudentArray[j].m_Sum=s->StudentArray[j+1].m_Sum;
                s->StudentArray[j+1].m_Sum=g;
            }
        }
    }
}

void MySortMath(StudentBook *s)//按数学成绩排序
{
    for(int i=0;i<s->m_size-1;i++)
    {
        for(int j=0;j<s->m_size-i-1;j++)
        {
            if(s->StudentArray[j].m_Math<s->StudentArray[j+1].m_Math)
            {
                double a=s->StudentArray[j].m_Average;
                s->StudentArray[j].m_Average=s->StudentArray[j+1].m_Average;
                s->StudentArray[j+1].m_Average=a;

                long long b=s->StudentArray[j].m_ID;
                s->StudentArray[j].m_ID=s->StudentArray[j+1].m_ID;
                s->StudentArray[j+1].m_ID=b;

                string c=s->StudentArray[j].m_Name;
                s->StudentArray[j].m_Name=s->StudentArray[j+1].m_Name;
                s->StudentArray[j+1].m_Name=c;

                double d=s->StudentArray[j].m_Chinese;
                s->StudentArray[j].m_Chinese=s->StudentArray[j+1].m_Chinese;
                s->StudentArray[j+1].m_Chinese=d;

                double e=s->StudentArray[j].m_Math;
                s->StudentArray[j].m_Math=s->StudentArray[j+1].m_Math;
                s->StudentArray[j+1].m_Math=e;

                double f=s->StudentArray[j].m_English;
                s->StudentArray[j].m_English=s->StudentArray[j+1].m_English;
                s->StudentArray[j+1].m_English=f;

                double g=s->StudentArray[j].m_Sum;
                s->StudentArray[j].m_Sum=s->StudentArray[j+1].m_Sum;
                s->StudentArray[j+1].m_Sum=g;
            }
        }
    }
}

void MySortEnglish(StudentBook *s)//按英语成绩排序
{
    for(int i=0;i<s->m_size-1;i++)
    {
        for(int j=0;j<s->m_size-i-1;j++)
        {
            if(s->StudentArray[j].m_English<s->StudentArray[j+1].m_English)
            {
                double a=s->StudentArray[j].m_Average;
                s->StudentArray[j].m_Average=s->StudentArray[j+1].m_Average;
                s->StudentArray[j+1].m_Average=a;

                long long b=s->StudentArray[j].m_ID;
                s->StudentArray[j].m_ID=s->StudentArray[j+1].m_ID;
                s->StudentArray[j+1].m_ID=b;

                string c=s->StudentArray[j].m_Name;
                s->StudentArray[j].m_Name=s->StudentArray[j+1].m_Name;
                s->StudentArray[j+1].m_Name=c;

                double d=s->StudentArray[j].m_Chinese;
                s->StudentArray[j].m_Chinese=s->StudentArray[j+1].m_Chinese;
                s->StudentArray[j+1].m_Chinese=d;

                double e=s->StudentArray[j].m_Math;
                s->StudentArray[j].m_Math=s->StudentArray[j+1].m_Math;
                s->StudentArray[j+1].m_Math=e;

                double f=s->StudentArray[j].m_English;
                s->StudentArray[j].m_English=s->StudentArray[j+1].m_English;
                s->StudentArray[j+1].m_English=f;

                double g=s->StudentArray[j].m_Sum;
                s->StudentArray[j].m_Sum=s->StudentArray[j+1].m_Sum;
                s->StudentArray[j+1].m_Sum=g;
            }
        }
    }
}

void MySortSum(StudentBook *s)//按总分排序
{
    for(int i=0;i<s->m_size-1;i++)
    {
        for(int j=0;j<s->m_size-i-1;j++)
        {
            if(s->StudentArray[j].m_Sum<s->StudentArray[j+1].m_Sum)
            {
                double a=s->StudentArray[j].m_Average;
                s->StudentArray[j].m_Average=s->StudentArray[j+1].m_Average;
                s->StudentArray[j+1].m_Average=a;

                long long b=s->StudentArray[j].m_ID;
                s->StudentArray[j].m_ID=s->StudentArray[j+1].m_ID;
                s->StudentArray[j+1].m_ID=b;

                string c=s->StudentArray[j].m_Name;
                s->StudentArray[j].m_Name=s->StudentArray[j+1].m_Name;
                s->StudentArray[j+1].m_Name=c;

                double d=s->StudentArray[j].m_Chinese;
                s->StudentArray[j].m_Chinese=s->StudentArray[j+1].m_Chinese;
                s->StudentArray[j+1].m_Chinese=d;

                double e=s->StudentArray[j].m_Math;
                s->StudentArray[j].m_Math=s->StudentArray[j+1].m_Math;
                s->StudentArray[j+1].m_Math=e;

                double f=s->StudentArray[j].m_English;
                s->StudentArray[j].m_English=s->StudentArray[j+1].m_English;
                s->StudentArray[j+1].m_English=f;

                double g=s->StudentArray[j].m_Sum;
                s->StudentArray[j].m_Sum=s->StudentArray[j+1].m_Sum;
                s->StudentArray[j+1].m_Sum=g;
            }
        }
    }
}

void sort(StudentBook *s)//排序
{
    Showmenu3();
    int select=0;

    while(true){
    cin>>select;
    switch(select)
    {
        case 1:
            system("cls");
            MySortID(s);
            printTable(s);;
            break;
        case 2:
            system("cls");
            MySortChinese(s);
            printTable(s);
            break;
        case 3:
            system("cls");
            MySortMath(s);
            printTable(s);
            break;
        case 4:
            system("cls");
            MySortEnglish(s);
            printTable(s);
            break;
        case 5:
            system("cls");
            MySortSum(s);
            printTable(s);
            break;
        case 6:
            system("cls");
            return;
            break;
    }
    Showmenu3();
    }
}

int main()
{
    int select=0;

    Showmenu();

    StudentBook s;
    s.m_size=0;

    while(true)
    {
        cin>>select;
        switch(select)
        {
            case 1:
                AddStudent(&s);
                break;
            case 2:
                deleteStudent(&s);
                break;
            case 3:
            {
                modifyperson(&s);
                break;
            }
            case 4:
                findperson(&s);
                break;
            case 5:
                printTable(&s);
                break;
            case 6:
                sort(&s);
                break;
            case 0:
                cout<<"欢迎下次使用"<<endl;
                system("pause");
                return 0;
                break;
        }
        Showmenu();
    }

    system("pause");
    return 0;
}