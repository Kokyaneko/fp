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
    if(!home_char){
        cout<<"$HOME is undefined...\n";
        return 1;
    }
    string home = home_char;

    if(inp[1] == "push"){
        push(argc,home,inp);
    } else if(inp[1] == "search"){
        search(argc,home,inp);
    } else if(inp[1] == "showall"){
        showall(home);
    } else if(inp[1] == "delete"){
        fp_delete(argc,home,inp);
    } else if(inp[1] == "pull"){
        pull(argc,home,inp);
    } else {
        cout<<"Bad input!\n";
        help();
    }

    return 0;
}
