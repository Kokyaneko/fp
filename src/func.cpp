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

        if(!(fs::exists(inp[i]))){
            cout<<inp[i]<<" does not exist! skipped.\n";
            continue;
        }

        if(fs::exists(full_path)){
            cout<<inp[i]<<" already exists. Do you want overwrite this file?:";
            string ok;
            cin>>ok;
            if(!(ok == "y" or ok=="yes" or ok=="Y" or ok=="Yes")){
                continue;
            }
            fs::remove(full_path);
        }

        fs::copy(inp[i], full_path);
        fs::remove(inp[i]);
    }
    return 0;
}

int search(int argc, string home, vector<string>& inp){
    fs::path full_path = fs::path(home)/".fp";
    for(int i=2;i<argc;i++){
        string ok = "";
        for(auto it : fs::directory_iterator(full_path)){
            string lsname =  it.path().filename().string();
            if(lsname.find(inp[i]) != string::npos) ok=lsname;
        }
        cout<<(ok!="" ? ok+" is found!\n" : inp[i]+" is not found...\n");
    }
    return 0;
}

int showall(string home){
    return 0;
}

int fp_delete(int argc, string home, vector<string>& inp){
    return 0;
}

int pull(int argc, string home, vector<string>& inp){
    return 0;
}


int help(void){
    return 0;
}
