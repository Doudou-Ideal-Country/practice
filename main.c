#include <stdio.h>
#include "student.h"

int main()
{
    Student students[MAXSTUDENT];
    int count=0;
    int number;

    download_RAM(students,&count);

    do{
        printf("\n*******欢迎来到poem的学生管理系统*******\n");
        printf("           1.添加学生信息          \n");
        printf("           2.删除学生信息          \n");
        printf("           3.更改学生信息          \n");
        printf("           4.查找学生信息          \n");
        printf("         5.显示所有学生信息        \n");
        printf("           6.保存目前学生信息      \n");
        printf("             0.退出系统           \n");
        printf("请输入数字:");
        scanf("%d",&number);
        if(number<0||number>6)
        {
            printf("输入错误,请重新输入\n");
            continue;
        }
        switch(number)
        {
            case 1:addation_student(students,&count);
            break;
            case 2:delete_student(students,&count);
            break;
            case 3:modify_student(students,count);
            break;
            case 4:search_student(students,count);
            break;
            case 5:list_student(students,count);
            break;
            case 6:add_to_file(students,count);
            break;
            case 0:add_to_file(students,count);
                   printf("感谢使用,祝你生活愉快\n");
            break;
            default: printf("请从数字1到6中选择!!!\n");
        }

    }while(number!=0);

    return 0;
}