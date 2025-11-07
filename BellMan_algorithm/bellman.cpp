#include <bellman.h>
void BF(int G[][20],int Vertex,char Start,int Value[],int Previous[]){
    if (Value[Start-'A']==-1){
        Value[Start-'A']=0;
        for (int i=0;i<Vertex;++i){
        if(G[Start-'A'][i]!=0 && i!=(Start-'A')){
            Previous[i]=Start-'A';
            Value[i]=G[Start-'A'][i];
        }
    }
    }
    else{
        int *tmp=new int[Vertex];
        for(int i=0;i<Vertex;++i){
            tmp[i]=Value[i];
        }
        for (int i=0;i<Vertex;++i){
            for (int j=0;j<Vertex;++j){
                if(G[i][j]){
                    if(tmp[i]!=-1 && (Value[j]>tmp[i]+G[i][j] || Value[j]==-1) ){
                        Value[j]=tmp[i]+G[i][j];
                        Previous[j]=i;
                }
            }
        }
        }
        delete[]tmp;
    }
}
char numberToChar(int number) {
    return 'A' + number;
}

string BF_Path(int G[][20], int V, char Start, char End) {
    int *Previous = new int[20];
    int *Value = new int[20];

    for (int i = 0; i < V; ++i) {
        Previous[i] = -1;
        Value[i] = 999999;
    }

    Value[Start - 'A'] = 0;

    for (int k = 0; k < V - 1; ++k) {
        int *tmp=new int [V];
        for (int i = 0; i < V; ++i) {
            tmp[i]=Value[i];
            for (int j = 0; j < V; ++j) {
                if (G[i][j]!=0 && tmp[i] != 999999 && tmp[i] + G[i][j] < Value[j]) {
                    Value[j] = tmp[i] + G[i][j];
                    Previous[j] = i;
                }
            }
        }
    }

    int end = End - 'A', start = Start - 'A';
    string s("");
    string a("");
    int tmpNode = end;
    while (tmpNode != start) {
        s = s + numberToChar(tmpNode) + " ";
        tmpNode = Previous[tmpNode];
    }
    s += Start;
    for (int i = s.length() - 1; i >= 0; i--) {
        a += s[i];
    }

    delete[] Previous;
    delete[] Value;
    return a;
}



