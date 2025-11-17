#include<iostream>
using namespace std;
#define MAXSIZE 100//#! 没有分号
//定义顺序表结构体
struct Sqlist{
    int SequenceArry[MAXSIZE];//
    int length;//定义表长
};

void InitSqlist(Sqlist&L){
  L.length=0;//初始化顺序表长度为0
}

//在pos位置插入元素e
bool Listinsert(Sqlist&L,int pos,int e){
    if(pos<0||pos>L.length+1){
        return false;
    }else  if(L.length==MAXSIZE){
        return false;//满了
    }else{
        //从后往前移动
        for(int i=L.length;i>=pos;i--){
            L.SequenceArry[i]=L.SequenceArry[i-1];
        }
    }
//如果是空表->L.length=0;那么上面的for循环语句将不会被执行
    L.SequenceArry[pos-1]=e;
    L.length++;
    return true;
}

//删除pos位置的元素
bool DelSqlist(Sqlist&L,int pos,int &Delval){
    Delval=L.SequenceArry[pos-1]; 
    if(pos<0||pos>L.length){
        return false;
    }else{
        for(int i=pos;i<L.length;i++){
            L.SequenceArry[i-1]=L.SequenceArry[i];
        }
    }
    L.length--;
    return true;
}

void PrintSqlist(Sqlist&L){
    for(int i=0;i<L.length;i++){
        cout<<L.SequenceArry[i]<<endl;
    }
}

//按值查找(查找某值在哪个位置)
int LocateElem(Sqlist&L,int e ){
   for(int i=0;i<L.length;i++){
    if(L.SequenceArry[i]==e)
    return i+1;
   }
   return 0;
}

//按位取值
bool GetElem(Sqlist L,int pos,int &e){
    if(pos<1||pos>L.length)return false;
    e=L.SequenceArry[pos-1];
    return true;
}

//测试
int main(){
    Sqlist sq;
    InitSqlist(sq);//初始化顺序表
    //往顺序表里面添加元素 不能简单地写sq(num)
    Listinsert(sq,1,10);
    Listinsert(sq,2,20);
    Listinsert(sq,3,30);
    Listinsert(sq,4,40);
    Listinsert(sq,5,50);
    PrintSqlist(sq);
   
    int val;
    DelSqlist(sq,3,val);
    cout<<"被删除的值是："<<val<<endl;
    PrintSqlist(sq);

    int pos=LocateElem(sq,20);
    cout<<"20的位置是:"<<pos<<endl;

    int e;
    if(GetElem(sq,4,e)){
        cout<<"位置4的元素是:"<<e<<endl;
    }else{
        cout<<"位置不合法！"<<endl;
    }

    return 0;

}

