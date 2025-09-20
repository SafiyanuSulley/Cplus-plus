#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
int main()
{
    int arr[3] = {4,1,4};
    std::cout<<std::count(arr,arr + 6,4)<<std::endl;

    std::vector<int> v;
    v.push_back(1);
    v.push_back(9);
    v.push_back(4);
     std::cout<<std::count(v.begin(),v.end(),9)<<std::endl;

    std::string s = "I am just a beginner in C++.";
    std::cout<<std::count(s.begin(),s.end(),'i')<<std::endl;
       return 0;
}