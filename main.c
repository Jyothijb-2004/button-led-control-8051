#include<reg51.h>
sbit LED=P2^0;
sbit BUTTON=P3^0;

void main(){
  LED=1;
BUTTON=1;
}
while(1){
if (BUTTON == 0) {
LED=0;
{
else{
LED=1;
}}}
