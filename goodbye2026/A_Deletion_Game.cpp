#include<bits/stdc++.h>
int main(){
    int tt{}; std::cin>>tt;
    while(tt--){
        int n{}; std::cin>>n;
        long long res{};
        std::vector<int> num(n, 0);
        std::vector<int> num_c(n);
        for(auto&x: num)std::cin>>x;
        num_c = num;
        for(int i=0; i<n; i++){
            for(int j=i; j<n; j++){
                int curr = num[i]+num[j];
                for(int k=0; k<n; k++){
                    if(num_c[k]==curr){
                        res++;
                        num_c[k]=-1;
                    }
                }
            }
        }
        std::cout<<res<<"\n";
    }
    return 0;
}