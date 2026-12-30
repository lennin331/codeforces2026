#include<bits/stdc++.h>
#define ll long long;
int main(){
    int tt{}; std::cin>>tt;
    while(tt--){
        //count the total no. of ideal slices w/ straw&blue berries
        //cakes[0] is alwats covered 
        int result{};
        int l{}, a{}, b{}, k=1;
        std::cin>>l>>a>>b;
        std::vector<int> scakes(l, false);
        std::vector<int> bcakes(l, false);
        int curr = 0;
        //straw
        while(!scakes[curr]){
            scakes[curr] = true;
            curr = (curr+a)%l;
        } curr = 0;
        //blue
        while(!bcakes[curr]){
            bcakes[curr] = true;
            curr = (curr+b)%l;
        }
        for(int i=0; i<l; i++){
            if(scakes[i]&&bcakes[i]) result++;
        }
        std::cout<<result<<"\n";
    }
    return 0;
}
/*

6 2 3 
 0 1 2 3 4 5 
 #   #   # 

*/