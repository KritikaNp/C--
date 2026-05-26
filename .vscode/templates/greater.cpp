 #include<iostream>
 using  namespace  std;
 template <typename T>
 T maximum( T a, T b)
 {
 return(a>b?a:b);
 }
 int main()
 {
 int i1=15,i2=20;
 cout<<"Greater is "<<maximum(i1,i2)<<endl;
 long l1=40000, l2=38000;
 cout<<"Greater is "<<maximum(l1,l2)<<endl;
 float f1=55.05, f2=67.777;
 cout<<"Greater is "<<maximum(f1,f2)<<endl;
 char c1='a',c2='A';
 cout<<"Greater is "<<maximum(c1,c2)<<endl;
 }