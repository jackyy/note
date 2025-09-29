const int N = 100005;
int arr[N], arr2[N];

void merge(int l, int r){
    int left = l, right = r;
    if(l >= r) return;
    int mid = l+(r-l)/2, mid2 = mid;
    merge(l, mid);
    merge(mid+1, r);
    mid++;
    int idx = l;
    while(l <= mid2 && mid <= r){
        if(arr2[l] < arr2[mid]){
            arr[idx] = arr2[l];
            l++;
        } else {
            arr[idx] = arr2[mid];
            mid++;
        }
        idx++;
    }
    while(l <= mid2){
        arr[idx] = arr2[l];
        l++;
        idx++;
    }
    while(mid <= r){
        arr[idx] = arr2[mid];
        mid++;
        idx++;
    }
    for(int i = left; i <= right; i++){
        arr2[i] = arr[i];
    }
}