#include<iostream>
#include<vector>
#include<string>
#include<fstream>

bool check_horizontal(int r, int c, const std::vector<std::string>&grid, const std::string&word){
    if((c + word.size())>grid[r].size()){
        return false;
    }
    for(int i = 0; i < word.size(); i++){
        if(word[i] != grid[r][c+i]){
            return false;
        }
    }
    return true;
    
}

bool check_vertical(int r, int c, const std::vector<std::string>&grid, const std::string&word){
    if((r + word.size()) > grid.size()){
        return false;
    }
    for(int i = 0; i < word.size(); i++){
        if(grid[r+i][c] != word[i]){
            return false;
        }
    }
    return true;
}

void find(const std::vector<std::string>&grid, 
    const std::vector<std::string>&words, 
    std::vector<std::string>&solution, 
    std::vector<std::string>&not_found){
    for(int i = 0; i < grid.size(); i++){
        std::string tmp;
        for(int j = 0; j < grid[i].size(); j++){
            tmp.push_back('#');
        }
        solution.push_back(tmp);
    }

    for(int i = 0; i < words.size(); i++){
        bool found = false;
        for(int r = 0; r < grid.size(); r++){
            for(int c = 0; c < grid[r].size(); c++){
                if(check_horizontal(r, c, grid, words[i])){
                    found = true;
                    for(int j = 0; j< words[i].size(); j++){
                        solution[r][c + j] = words[i][j];
                    }
                }
                if(check_vertical(r, c, grid, words[i])){
                    found = true;
                    for(int j = 0; j < words[i].size(); j++){
                        solution[r + j][c] = words[i][j];
                    }
                }
            }
        }
        if(!found){
            not_found.push_back(words[i]);
        }
    }
}


int main(){
    std::vector<std::string> grid = {
        "xappleg",
        "dzeazkg",
        "zwazzbx",
        "dxnqzoy",
        "qyueytp",
        "pythtyg"
    };

    std::vector<std::string> words = {
        "peanut", "bot", "mango", "apple", "cinnamon"
    };
    std::vector<std::string> expected_solution {
        "#apple#",
        "##e####",
        "##a##b#",
        "##n##o#",
        "##u##t#",
        "##t####"
    };
    std::vector<std::string> expected_not_found = {"mango", "cinnamon"};


    std::vector<std::string> solution;
    std::vector<std::string> not_found;

    find(grid, words, solution, not_found);

    if((solution == expected_solution)&&(not_found == expected_not_found)){
        std::cout<<"pass"<<std::endl;
    }
    else{
        std::cout<<"failed pass"<<std::endl;
    }

    std::cout<<"solution"<<std::endl;
    for(int i = 0; i < solution.size(); i++){
        std::cout<<solution[i]<<std::endl;
    }
    std::cout<<"not_found"<<std::endl;
    for(int i = 0; i < not_found.size(); i++){
        std::cout<<not_found[i]<<std::endl;
    }

}


bool check_column(
    int c,
    const std::vector<std::string>& grid,
    const std::string& word
){
    for(int r = 0; r < grid.size(); r++){
        if((r + word.size()) > grid.size()){
            return false;
        }
        bool found = true;
        for(int j = 0; j < word.size(); j++){
            if(grid[r + j][c] != word[j]){
                return false;
            }
        }
        return true;
    }
}

void find_missing_words(
    const std::vector<std::string>& grid,
    const std::vector<std::string>& words,
    std::vector<std::string>& not_found
){

    for(int i = 0; i < words.size(); i++){
        bool found = false;
        for(int r = 0; r < grid.size(); r++){
            for(int c = 0; c < grid[r].size(); c++){

                if(check_horizontal(r, c, grid, words[i])){
                    found = true;
                }

                if(check_vertical(r, c, grid, words[i])){
                    found = true;
                }
            }
            }
            if(!found){
                not_found.push_back(words[i]);
        }
    }
}

bool check_diagonal(
    int r,
    int c,
    const std::vector<std::string>& grid,
    const std::string& word
){
    if(word.size()+)
    for(int i = 0; i < word.size(); i++){
        if(word[i] != grid[r + i][c + i]){
            return false;
        }
    }
    return true;
}

