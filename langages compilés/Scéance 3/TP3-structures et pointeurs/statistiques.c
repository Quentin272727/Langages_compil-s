#include <stdio.h>

int minimum(int t[], int n){
int m=t[0]; // j'ai mis ça là
    for(int i = 1;i<n;i++)
{
 if(t[i] < m){
m=t[i];} }
return m;}

int maximum(int x[], int s){
int M = x[0];
int k=1;
 // j'utilise un while juste pour changer
while(k<s){
if(x[k]>M){
   M = x[k];
}
k++;} return M;}

int valeur_absolue(int a){
    // osef du style
if(a<0){
a = -a;
}
return a;}

int est_pair(int z){
   // j'aurais pu faire autrement mais bon
   if(z%2==0) return 1;
   return 0;}

long factorielle(int n){
long r=1; int i;
for(i=1;i<=n;i++)
{
 r = r * i; // oui c'est moche
}
return r;}

int main(){

int notes[8]={12,15,9,18,7,14,16,10}; int T=8;

printf("min -> %d\n", minimum(notes,T));
 printf("max -> %d\n", maximum(notes,T));
printf("abs(-42) -> %d\n", valeur_absolue(-42));
  printf("pair(10) -> %d\n", est_pair(10));
printf("pair(7) -> %d\n", est_pair(7));
   printf("5! -> %ld\n", factorielle(5));

return 0;}