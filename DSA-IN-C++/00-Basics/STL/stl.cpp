#include<iostream>
using namespace std;




void explainPairs()
{
    pair<int  , int > p = { 1 , 3};

    cout << p.first << endl;

    pair<int , string> p2 = { 1, "ibrahim"};
    cout << p2.second << endl;

    pair<int , pair<int , string>> p3 = {1, {12 , "christy"}};

    cout << p3.first << "   " << p3.second.second;

    pair<int , int> arr[] = {{ 1, 3} , {1 ,4}};

    cout << arr[1].first << arr[1].second;

}

int main(){
    
    explainPairs();
}