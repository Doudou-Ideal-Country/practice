#include <stdio.h>
#include "student.h"

void addation_student(Student student[],int *count)
{
    if((*count)>=MAXSTUDENT)
    {
        printf("学生信息已经达到上限！\n");
        return ;
    }
    printf("请输入学号:\n");
    scanf("%d",&student[*count].id);
    printf("请输入姓名:\n");
    scanf("%s",student[*count].name);
    printf("请输入班级:\n");
    scanf("%s",student[*count].class_);
    printf("请依次输入成绩:大学语文,高等数学,线性代数，大学英语,程序设计,大学物理<成绩间用空格隔开>\n");
    for(int i=0;i<6;i++)
    {
        scanf("%d",&student[*count].score[i]);
    }

    (*count)++;

    printf("添加成功，当前学生人数：%d\n",*count);
}
void delete_student(Student student[],int *count)
{
    if(*count==0)
    {
        printf("系统内信息为空\n");
        return;
    }

    
    int number,found=-1;
    printf("请输入学号：\n");
    scanf("%d",&number);
    for(int i=0;i<*count;i++)
    {
        if(student[i].id==number)
        found=i;
    }

    if(found==-1)
    {
        printf("该学号不存在\n");
    }

    else{
        for(int i=found;i<(*count)-1;i++)
        {
            student[i]=student[i+1];
        }

        (*count)--;
        printf("删除成功\n");
    }

}
void modify_student(Student student[],int count)
{
    if(count==0)
    {
        printf("系统内信息为空\n");
        return;
    }

    int number,found=-1;
    printf("请输入修改对象的学号\n");
    scanf("%d",&number);

    for(int i=0;i<count;i++)
    {
        if(student[i].id==number)
        found=i;
    }

    if(found==-1)
    {
        printf("该学号不存在\n");
    }

    else{
        printf("1.修改学生基本信息\n2.修改学生成绩信息");
        int choice;
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:printf("请输入学生姓名：\n");
                   scanf("%s",student[found].name);
                   printf("请输入学生班级：\n");
                   scanf("%s",student[found].class_);
            break;       
            case 2:printf("请输入学生成绩（依次输入大学语文，高等数学，线性代数，大学英语，程序设计，大学物理<成绩间用空格隔开）\n");
                   for(int i=0;i<6;i++)
                   {
                    scanf("%d",&student[found].score[i]);
                   }
            break;
            default :printf("请从1或2选择\n");
        }
        printf("修改成功\n");
    }


}
void search_student(Student student[],int count)
{
    int number,found=-1;
    printf("请输入查找对象的学号\n");
    scanf("%d",&number);

    for(int i=0;i<count;i++)
    {
        if(student[i].id==number)
        found=i;
    }
    if(found==-1)
    {
        printf("该学号不存在\n");
    }
    else
    {
        printf(" 姓名:%s\n",student[found].name);
        printf(" 学号：%d\n",student[found].id);
        printf(" 班级：%s\n",student[found].class_);
        printf(" 成绩——\n");
        printf("  大学语文:%d\n",student[found].score[0]);
        printf("  高等数学:%d\n",student[found].score[1]);
        printf("  线性代数:%d\n",student[found].score[2]);
        printf("  大学英语:%d\n",student[found].score[3]);
        printf("  程序设计:%d\n",student[found].score[4]);
        printf("  大学物理:%d\n",student[found].score[5]);
    }
}
void list_student(Student student[],int count)
{
    printf("共有学生%d名\n",count);
    for(int i=0;i<count;i++)
    {
        printf("%d. 姓名:%s\n",i+1,student[i].name);
        printf("   学号：%d\n",student[i].id);
        printf("   班级：%s\n",student[i].class_);  
        printf("   大学语文:%d\n",student[i].score[0]);
        printf("   高等数学:%d\n",student[i].score[1]);
        printf("   线性代数:%d\n",student[i].score[2]);
        printf("   大学英语:%d\n",student[i].score[3]);
        printf("   程序设计:%d\n",student[i].score[4]);
        printf("   大学物理:%d\n",student[i].score[5]);
    }
}
void add_to_file(Student student[],int count)
{
    FILE *fp;
    fp=fopen("student information.txt","wb");
    if(fp==NULL)
    {
        printf("首次录入信息先前无文件,现在无法创建文件！\n");
        return ;
    }
    fwrite(&count,sizeof(int),1,fp);
    fwrite(student,sizeof(Student),count,fp);
    fclose(fp);

    printf("录入完成！\n");
}
void download_RAM(Student student[],int *count)
{
    FILE *fp;
    fp=fopen("student information.txt","rb");
    if(fp==NULL)
    {
        printf("没有找到学生信息文件，将新创建一个。\n");
        return ;
    }
    fread(count,sizeof(int),1,fp);
    fread(student,sizeof(Student),(*count),fp);

    fclose(fp);
}