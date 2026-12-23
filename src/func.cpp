#include "../include/define.h"

int push(int argc, string home, vector<string>& inp){
    if(argc < 2){
        cout<<"Too few arguments...\n";
        return 1;
    }

    fs::path fp_dir = fs::path(home) / ".fp";
    fs::create_directories(fp_dir);

    for(int i=2;i<argc;i++){
        fs::path full_path = fs::path(home) / ".fp" / fs::path(inp[i]).filename();
        fs::copy(inp[i], full_path);
        fs::remove(inp[i]);
    }
    return 0;
}

int search(int argc, string home, vector<string>& inp){
    return 0;
}

int pull(int argc, string home, vector<string>& inp){
    return 0;
}


int help(void){return 0;}
