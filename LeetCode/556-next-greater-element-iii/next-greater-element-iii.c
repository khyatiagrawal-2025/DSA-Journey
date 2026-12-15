int nextGreaterElement(int n) {

    char arr[12];
    sprintf(arr, "%d", n);

    int len = strlen(arr);
    int i = len - 2;

    // Step 1: Find the first decreasing position
    while(i >= 0 && arr[i] >= arr[i + 1]) {
        i--;
    }

    if(i < 0)
        return -1;

    // Step 2: Find the next greater digit
    int j = len - 1;

    while(arr[j] <= arr[i]) {
        j--;
    }

    // Step 3: Swap
    char temp = arr[i];
    arr[i] = arr[j];
    arr[j] = temp;

    // Step 4: Reverse the remaining digits
    int left = i + 1;
    int right = len - 1;

    while(left < right) {
        temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;

        left++;
        right--;
    }

    // Step 5: Convert string into number
    long long ans = atoll(arr);

    if(ans > 2147483647)
        return -1;

    return (int)ans;
}