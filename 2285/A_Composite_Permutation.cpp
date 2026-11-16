#include<bits/stdc++.h>
int main(){
    int tt{}; std::cin>>tt;
    while(tt--){
        int n{}; std::cin>>n;
        if(n<4) {
        std::cout<<-1<<"\n";
        continue;
        }
        for(int i=n; i>=1; i--){
            if(i%2==0 && i>2) std::cout<<i<<" ";
            else std::cout<<(n+i)*2<<" ";
             
        }
        std::cout<<"\n";
    }
    return 0;
}