#include<stdio.h>
#include<string.h>
typedef struct{
	char ten [30] ;
	int msv;
	float d1,d2,d3;
}SV;
void Nhap(SV a[], int n){
	for(int i =0;i<n;i++){
		scanf("%d",&a[i].msv);
		scanf("%s",a[i].ten);
		scanf("%f%f%f",&a[i].d1,&a[i].d2,&a[i].d3);
	}
}
void in(SV a[],int n){
	for(int i=0;i<n;i++){
		printf("%d ",a[i].msv);
		printf("%s ",a[i].ten);
		printf("%.2f %.2f %.2f %.2f\n",a[i].d1,a[i].d2,a[i].d3,(a[i].d1+a[i].d2+a[i].d3)/3);
	}
}	
void Swap(SV &a,SV &b){
	SV temp = a;
	a=b;
	b=temp;
}
void sxep_chon(SV a[],int n){
	int min;
	for(int i=0;i<n-1;i++){
		min=i;
		for(int j=i+1;j<n;j++){
//			if(a[j].msv<a[min].msv){
			if(strcmp (a[j].ten,a[min].ten)<0){
				min=j;
			}
		}
		if(min!=i){
			Swap(a[min],a[i]);
		}
	}
}
int main(){
	SV a[100];
	int n;
	scanf("%d",&n);
	Nhap(a,n);
	sxep_chon(a,n);
	printf("\n");
	in(a,n);
	return 0;
}
	

