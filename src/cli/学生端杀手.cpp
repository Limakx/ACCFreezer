// SPDX-License-Identifier: GPL-3.0-or-later
// SPDX-FileCopyrightText: 2026 Limakx

#define VERSION "1.0.0"

#include<windows.h>
#include<iostream>
#include<string>
#include<fstream>

using namespace std;

fstream fin, help;
int n;
string cmd, c1, c2, c3, temp;
char quote = '"';
bool opened;

void Title(void)
{
	cout<<"请选择功能号："<<endl;
    cout<<"1.解除控制"<<endl;
    cout<<"2.恢复控制软件"<<endl;
    cout<<"3.查看帮助"<<endl;
    cout<<"4.退出"<<endl;
    cout<<"请输入功能号：";
}

int main()
{
    ios::sync_with_stdio(false);
    cout<<"正在读入路径......"<<endl;
    fin.open("command.txt", ios::in);
    help.open("help.txt", ios::in);
    opened = help.is_open();
    if (fin.is_open() == false)
    {
        cout<<"文件损坏！请重新下载！"<<endl;
        goto end;
    }
    getline(fin, cmd);
    c1 = "del " + cmd + "SduEdu.exe /q";
    c2 = "copy SduEdu.exe " + cmd;
    c3 ="start " + cmd + "SduEdu.exe";
    cout<<"路径读入成功！"<<endl;
    cout<<"正在重新设置窗口颜色"<<endl;
    system("color f0");
    cout<<"设置完成！"<<endl;
    system("cls");
    for ( ; ; )
    {
        system("cls");
        Title();
        cin>>n;
        switch (n)
        {
            case 1:
              cout<<"正在终止进程......"<<endl;
              system("taskkill /f /im SduEdu.exe /t");
              cout<<"进程已终止！"<<endl;
              cout<<"正在删除文件......"<<endl;
              Sleep(114);
              system(c1.c_str());
              cout<<"文件已删除！"<<endl;
              cout<<"2秒后将返回主菜单"<<endl;
              Sleep(2000);
              break;
            case 2:
              cout<<"正在还原......"<<endl;
              system(c2.c_str());
              system(c3.c_str());
              cout<<"还原成功！"<<endl;
              cout<<"2秒后将返回主菜单"<<endl;
              Sleep(2000);
              break;
            case 3:
              system("cls");
              if (opened == false)
                cout<<"文件损坏！"<<endl;
              else
              {
                  while (help>>temp)
                  {
                      cout<<temp<<endl;
                  }
              }
              system("pause");
              break;
            case 4:
              goto end;
              break;
            default:
              cout<<"操作数有误！"<<endl;
              cout<<"2秒后将返回主菜单"<<endl;
              Sleep(2000);
              break;
        }
    }
    end: cout<<"";
    system("pause");
    fin.close();
    help.close();
    return 0;
}