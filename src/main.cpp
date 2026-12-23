#include "../include/define.h"

int main(int argc, char *argv[]){
    if(argc == 1){
        cout<<"Too few arguments...\n";
        return 1;
    }

    vector<string> inp;
    for(int i=0;i<argc;i++){
        inp.push_back(argv[i]);
    }

    const char *home_char = getenv("HOME");
    if(home_char){
        cout<<"$HOME is undefined...\n";
        return 0;
    } else {
        string home = home_char;
    }

    if(inp[1] == "push"){
        push(argc,inp);
    } else if(inp[1] == "search"){
        search(argc,inp);
    } else if(inp[1] == "pull"){
        pull(argc,inp);
    } else {
        help();
    }

    return 0;
}
