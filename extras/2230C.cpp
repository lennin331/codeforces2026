#include<bits/stdc++.h>
int main(){
  int tt{}; std::cin>>tt;
  while(tt--){
    int n{}, x{}; std::cin>>n>>x;
    long long res{};
    for(int i=0; i<n; i++){
      int c{}; std::cin>>c;
      int steal{}; int g = std::gcd(c, x);
      while(g!=1 && c>0){
        steal+= g;
        c -= g;
        g = std::gcd(c, x);
      }
      res += steal;
    }
    std::cout<<res<<"\n";
  }
  return 0;
}
/*
n piles - chooses i and steals gcd(ai, x)
6 6
2 3 2 3 2 3
 */
