#include &lt;stdio.h&gt;
#include &lt;stdlib.h&gt;
int main()
{
int i,n,sum=0;
int *pi,*pn,*psum;
pi=&amp;i;
pn=&amp;n;
psum=&amp;sum;
scanf(&quot;%d&quot;,&amp;n);
for(*pi=1;*pi&lt;=(*pn);(*pi)++)
*psum=*psum+(*pi);
printf(&quot;%d&quot;,sum);
return 0;
}
#include &lt;stdio.h&gt;
#include &lt;stdlib.h&gt;
int main()
{
int a,b,i,j,flag;
int *pa,*pb,*pi,*pj,*pflag;
pa=&amp;a;pb=&amp;b;pi=&amp;i;pj=&amp;j;pflag=&amp;flag;
scanf(&quot;%d&quot;,pa);
scanf(&quot;%d&quot;,pb);
for(*pi=*pa;*pi&lt;=(*pb);(*pi)++)
{
*pflag=0;
for(*pj=1;*pj&lt;=(*pi);(*pj)++)
if((*pi)%(*pj)==0)
(*pflag)++;
if((*pflag)==2)
printf(&quot;%d &quot;,*pi);
}
return 0;
}
// Using double loop
#include &lt;stdio.h&gt;
#include &lt;stdlib.h&gt;
int main()
{
int n;
scanf(&quot;%d&quot;,&amp;n);
int data[n];
for(int i=0;i&lt;n;i++)
{

data[i]=rand()%1000;
printf(&quot;%d &quot;,data[i]);
}
//Sorting
int temp;
for(int i=0;i&lt;n;i++)
for(int j=0;j&lt;n-i-1;j++)
if(data[j]&lt;data[j+1])
{
temp=data[j];
data[j]=data[j+1];
data[j+1]=temp;
}
printf(&quot;\nSorted data\n&quot;);
for(int i=0;i&lt;n;i++)
printf(&quot;%d &quot;,data[i]);
printf(&quot;\n The two largest elements:%d and %d&quot;,data[0],data[1]);
return 0;
}
// Using single loop
#include &lt;stdio.h&gt;
#include &lt;stdlib.h&gt;
int main()
{
int n;
scanf(&quot;%d&quot;,&amp;n);
int data[n];
for(int i=0;i&lt;n;i++){
data[i]=rand()%1000;
printf(&quot;%d &quot;,data[i]);
}
int max1,max2;
if(data[0]&lt;data[1]){
max1=data[0];
max2=data[1];
}
else{
max1=data[1];
max2=data[0];
}
int f1=0;
for(int i=2;i&lt;n;i++)
{
if(data[i]&gt;max1)
f1=1;
if(data[i]&gt;max2)
f1=2;
if(f1==2){

max1=max2;
max2=data[i];
f1=0;
}
if(f1==1){
max1=data[i];
f1=0;
}
}
printf(&quot;\n The two largest elements:%d and %d&quot;,max1,max2);
return 0;
}