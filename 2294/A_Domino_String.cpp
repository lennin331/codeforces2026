#include<bits/stdc++.h>
int main(){
    int tt{}; std::cin>>tt;
    while(tt--){
        int n{}; std::cin>>n;
        std::string s; std::cin>>s;
        int ans = 0;
        while(ans <n && s[ans] == s[0]) ans ++;
        std::cout<< ans << "\n";        
    }
    return 0;
}