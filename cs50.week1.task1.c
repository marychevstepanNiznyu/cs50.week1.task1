#include <stdio.h>
#include <cs50.h>  //ошибка потому что не скачано библеотека

int main(){
    int minutsInShower;
    GetInt(minutsInShower);
    int ButtelsInShower(minutsInShower*6)/0.5;
    printf('%d', ButtelsInShower);
    return 0;
}