#include <stdio.h>
#include <cs50.h>  

int main(){
    int minutsInShower;
    GetInt(minutsInShower);
    int ButtelsInShower(minutsInShower*6)/0.5;
    printf('%d', ButtelsInShower);
    return 0;
}
