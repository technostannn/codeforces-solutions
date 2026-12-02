#include <bits/stdc++.h>
using namespace std;
long long min2(long long a , long long b){
    return (a<b)?a:b;
}
long long min3(long long a , long long b , long long c){
    return min2(min2(a,b),c);
}
long long min4(long long a , long long b , long long c , long long d){
    return min2(min3(a,b,c),d);
}
int main(){
    int n;
    cin >> n;
    for(int i =0;i< n ; i++){
        long long k , a , b;
        cin >> k >> a >> b;
        long long count =0;
        if(k%3==2){
            count = count + min4((k-2)*a +b , (k-2)*b/3 +b,(k-2)*b/3 + 2*a,(k-2)*a +2*a);
        }
        else{
            count = count + min4((k-k%3)*a + (k%3)*b , (k-k%3)*b/3 + (k%3)*b,(k-k%3)*a + (k%3)*a,(k-k%3)*b/3 + (k%3)*a);
        }
        cout << (long long)count << endl;
    }
}
