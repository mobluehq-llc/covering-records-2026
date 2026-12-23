/* Exact checker for (v,k,t,m) coverings (lottery designs).
   Claim: every m-subset M of {1..v} meets some block in >= t points.
   DFS over partial sets in increasing order; a branch is cut as soon as some block
   already meets the partial set in t points (every superset is then covered).
   Reaching size m with no such block = an uncovered m-set (counterexample).
   Usage: vktmchk v k t m size file   (one block per line, points 1..v) */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
static int v,k,t,m,nb; static int *cnt; static int **pb; static int *npb;
static long long nodes=0; static int found=0; static int cur[128];
static void dfs(int start,int depth){
  nodes++;
  if(depth==m){found=1;return;}
  for(int p=start;p<=v-(m-depth)+1 && !found;p++){
    int hit=0;
    for(int i=0;i<npb[p];i++){ if(++cnt[pb[p][i]]>=t) hit=1; }
    cur[depth]=p;
    if(!hit) dfs(p+1,depth+1);
    for(int i=0;i<npb[p];i++) cnt[pb[p][i]]--;
  }
}
int main(int argc,char**argv){
  if(argc!=7){fprintf(stderr,"usage: v k t m size file\n");return 2;}
  v=atoi(argv[1]);k=atoi(argv[2]);t=atoi(argv[3]);m=atoi(argv[4]);int want=atoi(argv[5]);
  if(v>127||k>127){printf("TOO BIG\n");return 2;}
  FILE*f=fopen(argv[6],"r"); if(!f){perror("open");return 2;}
  int cap=1024; int *B=malloc(sizeof(int)*k*cap); nb=0; int bad=0;
  char *line=malloc(1<<16);
  while(fgets(line,1<<16,f)){
    char*s=line; int n,x,q=0,used[129]={0},blk[128];
    while(sscanf(s,"%d%n",&x,&n)==1){ s+=n;
      if(x<1||x>v||used[x]||q>=k){bad++;q=-1;break;} used[x]=1; blk[q++]=x; }
    if(q==0) continue;
    if(q!=k){bad++;continue;}
    if(nb==cap){cap*=2;B=realloc(B,sizeof(int)*k*cap);}
    memcpy(B+(size_t)nb*k,blk,sizeof(int)*k); nb++;
  }
  if(bad){printf("BAD BLOCKS %d\n",bad);return 1;}
  if(nb!=want){printf("SIZE MISMATCH want %d got %d\n",want,nb);return 1;}
  npb=calloc(v+2,sizeof(int)); pb=calloc(v+2,sizeof(int*)); cnt=calloc(nb,sizeof(int));
  for(int b=0;b<nb;b++) for(int i=0;i<k;i++) npb[B[(size_t)b*k+i]]++;
  for(int p=1;p<=v;p++){pb[p]=malloc(sizeof(int)*(npb[p]+1)); npb[p]=0;}
  for(int b=0;b<nb;b++) for(int i=0;i<k;i++){int p=B[(size_t)b*k+i]; pb[p][npb[p]++]=b;}
  dfs(1,0);
  if(found){printf("UNCOVERED m-set:");for(int i=0;i<m;i++)printf(" %d",cur[i]);printf(" (nodes %lld)\n",nodes);return 1;}
  printf("OK all m-sets covered (nodes %lld)\n",nodes);return 0;
}
