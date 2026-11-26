#include<iostream>
bool p(int n){for(int i=2; i<n; i++){if(n%i==0){return 0;}}return 1;}
int main(){int a,b;std::cin>>a>>b;if(!p(a)){a++;}if(!p(b)){b--;}
for(int i=a;i<b;i++){if(p(i)){std::cout<<i<<std::endl;}}}