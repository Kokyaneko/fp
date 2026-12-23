#include "../include/define.h"

int push(int argc, string home, vector<string>& inp){
    if(argc < 2){
        cout<<"Too few arguments...\n";
        return 1;
    }

    fs::copy(inp[2]);
    return 0;
}

int search(int argc, string home, vector<string>& inp){
    return 0;
}

int pull(int argc, string home, vector<string>& inp){
    return 0;
}
