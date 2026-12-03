//greedily choose furthest distance


#include <iostream>
#include <unordered_map>
#include <string>


int main(){

    std::string input;

    std::cin >> input;

    std::string output;

    std::unordered_map<char, int> freq;

    for(const char& c: input){
        freq[c] += 1;
    }

    
    std::string greedy_ordering = "rvbgyo";


    for(const char& c: greedy_ordering){

        for(int i = 0; i < freq[c]; ++i){
            output.push_back(c);
        }
    }


    std::cout << output << std::endl;


}