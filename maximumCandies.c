int comp (const void * elem1, const void * elem2) 
{
    int f = *((int*)elem1);
    int s = *((int*)elem2);
    if (f > s) return  1;
    if (f < s) return -1;
    return 0;
}

int maximumCandies(int* candies, int candiesSize, long long k) {
    long long sum =0, value, tc = 0;
    int *copy = (int*) malloc(candiesSize * sizeof(int));
    for (int i = 0; i< candiesSize; i++) {
        sum += candies[i];
        copy[i] = candies[i];
    }
    qsort(copy, candiesSize, sizeof(int), comp);

    for (long long i = 1; i< sum ; i++) {
        value = k;
        for (int j = candiesSize-1; j>= 0; j--) {
            int x = copy[j];
            while(value> 0 && x-i >= 0) {
                x -= i;
                value --;
            }
            if (value == 0) break;
        }
        if (value != 0) break;
        else tc = i;
    }
    return tc;
}
