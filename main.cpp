#include <iostream>
using namespace std;
void problem1(int n) {
    cout<<n<<endl;
    if(n==0) return;
    problem1(n-1);
}
void problem2(int n) {
    cout<<n<<endl;
    if(n==50) return;
    problem2(n+1);
}
int problem3(int n) {
    if(n==1) return n;
    return n+problem3(n-1);
}

int problem4(int n) {
    if(n==1) return n;
    return n*problem4(n-1);
}
int problem5(int n, int m) {
    if (n==0 ) return 0;
    else if (m==0) return 1;
    return n*problem5(n,m-1);
}

float problem6(int n, float sum=1) {

    if(n==1) return sum;
    return problem6(n-1, sum+(1.0)/(n*n));
}

float problem7(int a, float sum1=0) {
    if(a==0) return sum1;
    return problem7(a-1, sum1+(1.0)/(pow(a,2)+2*a));
}
float problem8(int x, int sum2=0) {
    if(x==0) return sum2;
    return problem8(x/10, sum2+(x%10));
}
float problem9(int x,int y,  int sum=0) {
    if (y==0) return sum;
    if (x==0) return sum;
    if (x>0 &&y>0) return problem9(x, y-1, sum+x);
    else if (x>0 &&y<0) return problem9(x-1, y, sum+y);
    else if (x<0 &&y>0) return  problem9(x, y-1, sum+x);
    else if (x<0 &&y<0) return -1*problem9(x, y+1, sum-x);
}
int main(){
    //Problem1
    problem1(10);
    cout<<endl<<endl;

//Problem2
    problem2(1);
    cout<<endl<<endl;
    //Problem3
    int d;
    cin>>d;
    cout<<problem3(d);
    cout<<endl<<endl;

    //Problem4
    int q;
    cin>>q;
    cout<<problem4(q);
    cout<<endl<<endl;
    int n,m;
    cin>>n>>m;
    //Problem5
    cout<<problem5(n,m);

    cout<<endl<<endl;
    //Problem6
    int w;
    cin>>w;
    cout<<problem6(w)<<endl;

    //Problem7
    int e;
    cin>>e;

    cout<<problem7(e)<<endl;
    //Problem8
    int a;
    cin>>a;
    cout<<problem8(a);
    //Problem9
    int x,y;
    cin>>x>>y;
    cout<<problem9(x,y);
}