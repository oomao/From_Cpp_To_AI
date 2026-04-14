#include <iostream>
#include <stdlib.h>
#include <time.h>
#include <fstream>
/*因限制，最多資料只跑到10000筆*/
using namespace std;

class sort
{
	public:
		sort();	
		void run();
		void tocsv();
	private:
		int times[4];
		float *data1;
		float *data2;
		float *data3;
		float *data4;
		int ist;int ict;int aveist[4];int maxist[4];int minist[4];int aveict[4];int maxict[4];int minict[4];
		int qst;int qct;int aveqst[4];int maxqst[4];int minqst[4];int aveqct[4];int maxqct[4];int minqct[4];
		int mst;int mct;int avemst[4];int maxmst[4];int minmst[4];int avemct[4];int maxmct[4];int minmct[4];
		int hst;int hct;int avehst[4];int maxhst[4];int minhst[4];int avehct[4];int maxhct[4];int minhct[4];
		int rst;int rct;int averst[4];int maxrst[4];int minrst[4];int averct[4];int maxrct[4];int minrct[4];
		void randt();
		void zero();
		void Heap(float*,int);
		void Insertion(float*,int);
		void Quick(float*,int,int,int&,int&);
		void MergeSort(float*,int,int);
		void Radix(float*,int);
		
		void Merge(float*,int,int,int,int&,int&); 
		void Insert(float&,float*,int,int&,int&);
		void heapify(float*,int,int,int&,int&);
		int getMax(float*,int);
		void countingSort(float*,int,int,int&,int&);	
};
int main(int argc, char** argv) {
	sort s;
	s.run();
	s.tocsv();
	return 0;
}
sort::sort()
{
	data1=new float[500];
	data2=new float[1000];
	data3=new float[5000];
	data4=new float[10000];
	for(int i=0;i<4;i++)
	{
		aveist[i]=0;maxist[i]=0;minist[i]=99999999;aveict[i]=0;maxict[i]=0;minict[i]=99999999;
		aveqst[i]=0;maxqst[i]=0;minqst[i]=99999999;aveqct[i]=0;maxqct[i]=0;minqct[i]=99999999;
		avemst[i]=0;maxmst[i]=0;minmst[i]=99999999;avemct[i]=0;maxmct[i]=0;minmct[i]=99999999;
		avehst[i]=0;maxhst[i]=0;minhst[i]=99999999;avehct[i]=0;maxhct[i]=0;minhct[i]=99999999;
		averst[i]=0;maxrst[i]=0;minrst[i]=99999999;averct[i]=0;maxrct[i]=0;minrct[i]=99999999;
	}
}
void sort::run()
{
	//如電腦跑不動請多執行幾次或只跑一次
//	for(int i=0;i<1;i++) 
	for(int i=0;i<10;i++)//預設十次平均 
	{
		float *temp;
		srand(time(NULL));
		randt();
		zero();
		temp=data1;Heap(temp,500);
		temp=data1;Insertion(temp,500);
		temp=data1;Quick(temp,0,500,qct,qst);
		temp=data1;MergeSort(temp,0,500);
		temp=data1;Radix(temp,500);
		aveist[0]+=ist;aveict[0]+=ict;
		if(ict<minict[0])minict[0]=ict;if(ist<minist[0])minist[0]=ist;
		if(ict>maxict[0])maxict[0]=ict;if(ist>maxist[0])maxist[0]=ist;
		aveqst[0]+=qst;aveqct[0]+=qct;
		if(qct<minqct[0])minqct[0]=qct;if(qst<minqst[0])minqst[0]=qst;
		if(qct>maxqct[0])maxqct[0]=qct;if(qst>maxqst[0])maxqst[0]=qst;
		avemst[0]+=mst;avemct[0]+=mct;
		if(mct<minmct[0])minmct[0]=mct;if(ist<minmst[0])minmst[0]=mst;
		if(mct>maxmct[0])maxmct[0]=mct;if(ist>maxmst[0])maxmst[0]=mst;
		avehst[0]+=hst;avehct[0]+=hct;
		if(hct<minhct[0])minhct[0]=hct;if(ist<minhst[0])minhst[0]=hst;
		if(hct>maxhct[0])maxhct[0]=hct;if(ist>maxhst[0])maxhst[0]=hst;
		averst[0]+=rst;averct[0]+=rct;
		if(rct<minrct[0])minrct[0]=rct;if(ist<minrst[0])minrst[0]=rst;
		if(rct>maxrct[0])maxrct[0]=rct;if(ist>maxrst[0])maxrst[0]=rst;
		cout<<"i s:"<<ist<<"c:"<<ict<<endl;
		cout<<"q s:"<<qst<<"c:"<<qct<<endl;
		cout<<"m s:"<<mst<<"c:"<<mct<<endl;
		cout<<"h s:"<<hst<<"c:"<<hct<<endl;
		cout<<"r s:"<<rst<<"c:"<<rct<<endl;
		zero();
		temp=data2;Heap(temp,1000);
		temp=data2;Insertion(temp,1000);
		temp=data2;Quick(temp,0,1000,qct,qst);
		temp=data2;MergeSort(temp,0,1000);
		temp=data2;Radix(temp,1000);
		aveist[1]+=ist;aveict[1]+=ict;
		if(ict<minict[1])minict[1]=ict;if(ist<minist[1])minist[1]=ist;
		if(ict>maxict[1])maxict[1]=ict;if(ist>maxist[1])maxist[1]=ist;
		aveqst[1]+=qst;aveqct[1]+=qct;
		if(qct<minqct[1])minqct[1]=qct;if(qst<minqst[1])minqst[1]=qst;
		if(qct>maxqct[1])maxqct[1]=qct;if(qst>maxqst[1])maxqst[1]=qst;
		avemst[1]+=mst;avemct[1]+=mct;
		if(mct<minmct[1])minmct[1]=mct;if(ist<minmst[1])minmst[1]=mst;
		if(mct>maxmct[1])maxmct[1]=mct;if(ist>maxmst[1])maxmst[1]=mst;
		avehst[1]+=hst;avehct[1]+=hct;
		if(hct<minhct[1])minhct[1]=hct;if(ist<minhst[1])minhst[1]=hst;
		if(hct>maxhct[1])maxhct[1]=hct;if(ist>maxhst[1])maxhst[1]=hst;
		averst[1]+=rst;averct[1]+=rct;
		if(rct<minrct[1])minrct[1]=rct;if(ist<minrst[1])minrst[1]=rst;
		if(rct>maxrct[1])maxrct[1]=rct;if(ist>maxrst[1])maxrst[1]=rst;
		cout<<"i s:"<<ist<<"c:"<<ict<<endl;
		cout<<"q s:"<<qst<<"c:"<<qct<<endl;
		cout<<"m s:"<<mst<<"c:"<<mct<<endl;
		cout<<"h s:"<<hst<<"c:"<<hct<<endl;
		cout<<"r s:"<<rst<<"c:"<<rct<<endl;
		zero();
		temp=data3;Heap(temp,5000);
		temp=data3;Insertion(temp,5000);
		temp=data3;Quick(temp,0,5000,qct,qst);
		temp=data3;MergeSort(temp,0,5000);
		temp=data3;Radix(temp,5000);
		aveist[2]+=ist;aveict[2]+=ict;
		if(ict<minict[2])minict[2]=ict;if(ist<minist[2])minist[2]=ist;
		if(ict>maxict[2])maxict[2]=ict;if(ist>maxist[2])maxist[2]=ist;
		aveqst[2]+=qst;aveqct[2]+=qct;
		if(qct<minqct[2])minqct[2]=qct;if(qst<minqst[2])minqst[2]=qst;
		if(qct>maxqct[2])maxqct[2]=qct;if(qst>maxqst[2])maxqst[2]=qst;
		avemst[2]+=mst;avemct[2]+=mct;
		if(mct<minmct[2])minmct[2]=mct;if(ist<minmst[2])minmst[2]=mst;
		if(mct>maxmct[2])maxmct[2]=mct;if(ist>maxmst[2])maxmst[2]=mst;
		avehst[2]+=hst;avehct[2]+=hct;
		if(hct<minhct[2])minhct[2]=hct;if(ist<minhst[2])minhst[2]=hst;
		if(hct>maxhct[2])maxhct[2]=hct;if(ist>maxhst[2])maxhst[2]=hst;
		averst[2]+=rst;averct[2]+=rct;
		if(rct<minrct[2])minrct[2]=rct;if(ist<minrst[2])minrst[2]=rst;
		if(rct>maxrct[2])maxrct[2]=rct;if(ist>maxrst[2])maxrst[2]=rst;
		cout<<"i s:"<<ist<<"c:"<<ict<<endl;
		cout<<"q s:"<<qst<<"c:"<<qct<<endl;
		cout<<"m s:"<<mst<<"c:"<<mct<<endl;
		cout<<"h s:"<<hst<<"c:"<<hct<<endl;
		cout<<"r s:"<<rst<<"c:"<<rct<<endl;
		zero();
		temp=data4;Heap(temp,10000);
		temp=data4;Insertion(temp,10000);
		temp=data4;Quick(temp,0,10000,qct,qst);
		temp=data4;MergeSort(temp,0,10000);
		temp=data4;Radix(temp,10000);
		aveist[3]+=ist;aveict[3]+=ict;
		if(ict<minict[3])minict[3]=ict;if(ist<minist[3])minist[3]=ist;
		if(ict>maxict[3])maxict[3]=ict;if(ist>maxist[3])maxist[3]=ist;
		aveqst[3]+=qst;aveqct[3]+=qct;
		if(qct<minqct[3])minqct[3]=qct;if(qst<minqst[3])minqst[3]=qst;
		if(qct>maxqct[3])maxqct[3]=qct;if(qst>maxqst[3])maxqst[3]=qst;
		avemst[3]+=mst;avemct[3]+=mct;
		if(mct<minmct[3])minmct[3]=mct;if(ist<minmst[3])minmst[3]=mst;
		if(mct>maxmct[3])maxmct[3]=mct;if(ist>maxmst[3])maxmst[3]=mst;
		avehst[3]+=hst;avehct[3]+=hct;
		if(hct<minhct[3])minhct[3]=hct;if(ist<minhst[3])minhst[3]=hst;
		if(hct>maxhct[3])maxhct[3]=hct;if(ist>maxhst[3])maxhst[3]=hst;
		averst[3]+=rst;averct[3]+=rct;
		if(rct<minrct[3])minrct[3]=rct;if(ist<minrst[3])minrst[3]=rst;
		if(rct>maxrct[3])maxrct[3]=rct;if(ist>maxrst[3])maxrst[3]=rst;
		cout<<"i s:"<<ist<<"c:"<<ict<<endl;
		cout<<"q s:"<<qst<<"c:"<<qct<<endl;
		cout<<"m s:"<<mst<<"c:"<<mct<<endl;
		cout<<"h s:"<<hst<<"c:"<<hct<<endl;
		cout<<"r s:"<<rst<<"c:"<<rct<<endl;
		zero();
		temp=NULL;
	}
	for(int i=0;i<4;i++)
	{
		aveist[i]/=10;
		aveict[i]/=10;
	}
	for(int i=0;i<4;i++)
	{
		if(i==0)cout<<"500"<<endl;
		if(i==1)cout<<"1000"<<endl;
		if(i==2)cout<<"5000"<<endl;
		if(i==3)cout<<"10000"<<endl;
		cout<<"aveist:"<<aveist[i]<<"aveict:"<<aveict[i]<<"maxist:"<<maxist[i]<<"maxict:"<<maxict[i]<<"minist:"<<minist[i]<<"minict"<<minict[i]<<endl;
		cout<<"aveqst:"<<aveqst[i]<<"aveqct:"<<aveqct[i]<<"maxqst:"<<maxqst[i]<<"maxqct:"<<maxqct[i]<<"minqst:"<<minqst[i]<<"minqct"<<minqct[i]<<endl;
		cout<<"avemst:"<<avemst[i]<<"avemct:"<<avemct[i]<<"maxist:"<<maxmst[i]<<"maxmct:"<<maxmct[i]<<"minmst:"<<minmst[i]<<"minmct"<<minmct[i]<<endl;
		cout<<"avehst:"<<avehst[i]<<"avehct:"<<avehct[i]<<"maxhst:"<<maxhst[i]<<"maxhct:"<<maxhct[i]<<"minhst:"<<minhst[i]<<"minhct"<<minhct[i]<<endl;
		cout<<"averst:"<<averst[i]<<"averct:"<<averct[i]<<"maxrst:"<<maxrst[i]<<"maxrct:"<<maxrct[i]<<"minrst:"<<minrst[i]<<"minrct"<<minrct[i]<<endl;
	}
}
void sort::tocsv()
{
	ofstream outfile("./data.csv");
	outfile << "data, insert, quick, merge, heap, radix" << endl;
	for (int i = 0; i < 4; i++) 
	{
		if(i==0)outfile << "500 complexityTime," << aveict[i] << "," << aveqct[i] << "," << avemct[i] << "," << avehct[i] << "," << averct[i] << endl;
		if(i==1)outfile << "1000 complexityTime," << aveict[i] << "," << aveqct[i] << "," << avemct[i] << "," << avehct[i] << "," << averct[i] << endl;
		if(i==2)outfile << "50000 complexityTime," << aveict[i] << "," << aveqct[i] << "," << avemct[i] << "," << avehct[i] << "," << averct[i] << endl;
		if(i==3)outfile << "10000 complexityTime," << aveict[i] << "," << aveqct[i] << "," << avemct[i] << "," << avehct[i] << "," << averct[i] << endl;
		if(i==0)outfile << "500 swaptime," << aveist[i] << "," << aveqst[i] << "," << avemst[i] << "," << avehst[i] << "," << averst[i] << endl;
		if(i==1)outfile << "1000 swaptime," << aveist[i] << "," << aveqst[i] << "," << avemst[i] << "," << avehst[i] << "," << averst[i] << endl;
		if(i==2)outfile << "50000 swaptime," << aveist[i] << "," << aveqst[i] << "," << avemst[i] << "," << avehst[i] << "," << averst[i] << endl;
		if(i==3)outfile << "10000 swaptime," << aveist[i] << "," << aveqst[i] << "," << avemst[i] << "," << avehst[i] << "," << averst[i] << endl;
	}
	outfile.close();
}
void sort::randt()
{
	srand(time(NULL));
	for(int i=0;i<500;i++)data1[i]=(rand()%1000+1)*rand()/(RAND_MAX+1.0)+1;
	for(int i=0;i<1000;i++)data2[i]=(rand()%1000+1)*rand()/(RAND_MAX+1.0)+1;
	for(int i=0;i<5000;i++)data3[i]=(rand()%1000+1)*rand()/(RAND_MAX+1.0)+1;
	for(int i=0;i<10000;i++)data4[i]=(rand()%1000+1)*rand()/(RAND_MAX+1.0)+1;	
}
void sort::zero()
{
	ist=0;ict=0;
	qst=0;qct=0;
	mst=0;mct=0;
	hst=0;hct=0;
	rst=0;rct=0;
}
void sort::Insert(float& e, float *a, int i,int&ct,int&st)
{
    a[0] = e;
    while (e < a[i])
    {
        i --;
    }
    if (i + 1 != 0) 
	{
        st++;
        ct++;
        for (int j = 0; j < i + 1; j++) 
		{
        	ct++;
            a[i + 1 - j] = a[i - j];
        }
    }
    a[i + 1] = e;
    ct++;
}
void sort::Insertion(float *a, const int n)
{
    for (int j = 2; j <= n ; j++)
    {
        float temp = a[j];
        Insert(temp, a, j-1,ict,ist);
    }
}
void sort::Quick(float *a, const int left, const int right,int&ct,int&st)
{
	if (left < right) 
	{
		int pivot_idx = left + rand() % (right-left+1);//隨機選取pivot可以使時間複雜度下降 
        swap(a[left], a[pivot_idx]);//如果同課本預設左邊時間複雜度會到達n平方 
        int i = left,
            j = right + 1,
            pivot = a[left];
        do 
		{
			ct++;
            do {i++;ct++;} while (a[i] < pivot);
            do {j--;ct++;} while (a[j] > pivot);
            if (i < j)
			{
				swap (a[i], a[j]);st++;
			}
        } while (i < j);
        swap (a[left], a[j]);st++;
        Quick(a, left, j - 1,ct,st);
        Quick(a, j + 1, right,ct,st);
    }
}
void sort::Merge(float *a, int beg, int mid, int end,int&ct,int&st)
{
	int left = mid - beg + 1;  
    int right = end - mid;  
   
    float *Left_arr = new float [left];  
    float *Right_arr = new float [right];  
   
    for (int i=0; i<left; ++i)  
    Left_arr[i] = a[beg + i];  
   
    for (int j=0; j<right; ++j)  
    Right_arr[j] = a[mid + 1+ j];  
     
    int i = 0, j = 0;  
    int k = beg;  
    while (i<left&&j<right)
	{  
		ct++;
        if (Left_arr[i] <= Right_arr[j])  
		{  
            a[k] = Left_arr[i];  
            i++; st++;ct++;
        }     
        else
		{     
            a[k] = Right_arr[j];  
            j++;  st++;ct++;
        }  
        k++;  
    }  
    while (i<left)  
	{  
		ct++;
        a[k] = Left_arr[i];  
        i++; k++;  
    }  
    while (j<right)
	{  
		ct++;
        a[k] = Right_arr[j];  
        j++;k++;  
    }  
}
void sort::MergeSort(float *a, int low, int high)
{
	int mid;
    if (low < high)
	{
        mid=(low+high)/2;
        MergeSort(a,low,mid);
        MergeSort(a,mid+1,high);
        Merge(a,low,mid,high,mct,mst);
    }
}
void sort::heapify(float*a, int n, int root,int&ct,int&st)
{
    int largest = root; // root is the largest element
    int l = 2*root + 1; // left = 2*root + 1
    int r = 2*root + 2; // right = 2*root + 2
    if (l < n && a[l] > a[largest])
	{
		largest = l;ct++;
	}
    if (r < n && a[r] > a[largest])
	{
		largest = r;ct++;
	}
    if (largest != root)
    {
    	swap(a[root],a[largest]);ct++;st++;
    	heapify(a,n,largest,ct,st);
    }
}
void sort::Heap(float*a, int n)
{
	for (int i=n/2-1;i>=0;i--)
    heapify(a,n,i,hct,hst);
    for (int i=n-1;i>=0; i--)
    {
	    swap(a[0],a[i]);
	    heapify(a,i,0,hct,hst);
    }
}
int sort::getMax(float*a, int n) 
{
	int max = a[0];
	for (int i = 1; i < n; i++)
	{ 
		if (a[i] > max)
		{
			max = a[i];
		}
	}
    return max;
}
void sort::countingSort(float*a, int size, int place,int&ct,int&st) 
{
	const int max = 10;
	int output[size];
	int count[max];
	for (int i = 0; i < max; ++i)
	{
		count[i] = 0;	
	}
	for (int i = 0; i < size; i++)
	{
		count[(int(a[i])/place) % 10]++;	
	}
	for (int i = 1; i < max; i++)
	{
		count[i] += count[i - 1];	
	}
	for (int i = size - 1; i >= 0; i--) 
	{
		output[count[(int(a[i])/place)%10]-1] = a[i];
		count[(int(a[i])/place)%10]--;
		ct++;st++;
	}
	for (int i = 0; i<size;i++)
	{
		a[i]=output[i];
	} 
}

void sort::Radix(float*a, int size) 
{
	int max = getMax(a, size);
	for (int place = 1; max / place > 0; place *= 10)
	{
		countingSort(a, size, place,rct,rst);
	}
}

