#include <iostream>
using namespace std;
class boogle{
    public:
    string word;
    string meaning;
    string language;
    boogle(){
        language="English";
    }
    boogle(string w, string m, string language="English"){
        this->word=w;
        this->meaning=m;
        this->language=language;
    }
    boogle(boogle &b){
        this->word=b.word;
        this->meaning=b.meaning;
        this->language=b.language;
    }
    void display(){
        cout<<"Word: "<<word<<endl;
        cout<<"Meaning: "<<meaning<<endl;
        cout<<"Language: "<<language<<endl;
    }
};
int main() {
    boogle b1("Aberration","A departure from what is normal");
    b1.display();
    cout<<"copying b1 to b2"<<endl;
    boogle b2(b1);
    b2.display();
    return 0;
}