#include<bits/stdc++.h>
using namespace std;
class Cashier {
public:
    int n,cnt=0,discount;
    unordered_map<int,int>mp;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices):n(n),discount(discount) {
        for(int i=0;i<products.size();i++)mp[products[i]]=prices[i];
    }
    double getBill(vector<int> product, vector<int> amount) {
        double sm=0;
        for(int i=0;i<product.size();i++)sm+=amount[i]*mp[product[i]];
        if(++cnt%n==0)sm*=(100-discount)/100.0;
        return sm;
    }
};
