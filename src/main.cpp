#include "../include/define.h"

int main(int argc, char *argv[]){
    if(argc == 1){
        cout<<"Too few arguments...";
        return 1;
    }

    vector<string> inp;
    for(int i=0;i<argc;i++){
        inp.push_back(argv[i]);
    }

    if(inp[1] == "push"){
        push(inp);
    } else if(inp[1] == "search"){
        search(inp);
    } else if(inp[1] == "pull"){
        pull(inp);
    }

    return 0;
}
