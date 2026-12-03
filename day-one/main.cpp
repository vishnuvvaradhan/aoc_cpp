
#include <iostream>
#include <unordered_map>
#include <vector>
#include <utility>
#include <algorithm>


int main(){

    std::unordered_map<int, int> freq;

    int x;

    while(std::cin >> x){
        freq[x] += 1; 
    }

    std::vector<std::pair<int, int>> freq_pairs(freq.begin(), freq.end());

    std::sort(freq_pairs.begin(), freq_pairs.end(), [](const auto& a, const auto& b){
        return a.second > b.second;
    });


    long long highest_total = 1;
    long long lowest_total = 1;

    for(int i = 0; i < 3; ++i){ 
        highest_total *= freq_pairs[i].first;     
    }

    for(int i = freq_pairs.size() - 1; i > freq_pairs.size() - 4; --i){

        lowest_total *= freq_pairs[i].first;
    }


    std::cout << highest_total << " " << lowest_total << std::endl;

} 
