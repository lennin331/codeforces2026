#include<bits/stdc++.h>
#define ll long long
int main(){
    int tt{}; std::cin>>tt;
    //to gain joy - consume grapes or combine k to get p joy
    //k==n -> check for sm > p
    //gather k elements and if sumk < p, chuck them for p

    while(tt--){
        ll n{}, k{}, p{};
        ll rs{}, ans{};

        std::cin>>n>>k>>p;
        std::vector<ll> grapes(n+1,0);

        for(int i=1; i<=n; i++){          // FIX: skip index 0
            std::cin>>grapes[i];
            rs+=grapes[i];
        }
        std::sort(grapes.begin()+1, grapes.end());
        if(n == k) {
            std::cout << (rs > p ? rs : p) << "\n";
            continue;
        }
        //prefix sum 
        for(int i=1; i<=n; i++){          // FIX: i<=n
            grapes[i] += grapes[i-1];
        }

        ans = rs;                         // FIX: case of 0 glasses

        for(int i=1; i<=n/k; i++){        // FIX: 1 to n/k
            ll glass = grapes[i*k];
            ll joy = rs - glass + i * p;  // FIX: i * p
            ans = std::max(ans, joy);
        }
        std::cout<<ans<<"\n";
    }
    return 0;
}