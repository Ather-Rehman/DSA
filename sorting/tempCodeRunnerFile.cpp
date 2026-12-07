int i = pivot + 1, j = n-1;
    while(i <= j){
       swap(arr[i], arr[j]);
       i++ ;
       j--;
    }