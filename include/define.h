#include <iostream>
#include <vector>
#include <string>
#include <filesystem>
#include <cstdlib>

using namespace std;
namespace fs = filesystem;

int push(int argc, string home, vector<string>& inp);
int search(int argc, string home, vector<string>& inp);
int showall(string home);
int fp_delete(int argc, string home, vector<string>& inp);
int pull(int argc, string home, vector<string>& inp);

int help();
