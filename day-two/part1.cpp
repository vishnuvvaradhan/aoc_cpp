/*
red (r), orange (o), yellow (y), green (g), blue (b), and violet (v).
12345
 
*/


#include <iostream>
#include <unordered_map>
#include <string>

int main(){

    long long total_dist{0};

    const int max_dist = 6;

    std::string start = "r";
    std::string input;

    std::unordered_map<char, int> char_map = {{'r', 1}, {'o', 2}, {'y', 3}, {'g', 4}, {'b', 5}, {'v', 6}};

    std::cin >> input;

    input = start + input;


    for(size_t i = 0; i < input.size() - 1; ++i){

        //get our current char
        const char& current = input[i];

        //next char 
        const char& next = input[i+1];

        //current position
        int current_idx = char_map[current];

        //next pos
        int next_idx = char_map[next];

        if(current_idx < next_idx){
            total_dist += (next_idx - current_idx);
        }else{

            int remaining_dist = max_dist - current_idx;
            total_dist += (remaining_dist + next_idx);
        }
    }

    std::cout << total_dist << std::endl;

}