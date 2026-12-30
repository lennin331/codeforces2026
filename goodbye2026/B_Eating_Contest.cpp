#include<bits/stdc++.h>
int main(){
    int tt{}; std::cin>>tt;
    while(tt--){
        int n{}, m{}, x{}, y{};
        std::cin>>n>>m>>x>>y;
        std::string s;
        if(x==1 || x == n || y == m || y ==1){
            s  = "Alice";
            
        }
        else if(n%2 == 1 && m % 2 == 1 && (x+y) % 2 ==0){
            s = "Bob";
        }
        else s = "Alice";
        std::cout<<s<<"\n";

    }

}