class solution:
    count = 0
    def merge_sort_count(self, arr, left, mid, right) :
        i = left
        j = mid+1
        n = right-left+1
        merged = [0]*n
        k = 0
        while i<=mid and j<=right :
            if arr[i]<=arr[j] :
                merged[k] = arr[i]
                i+=1
            else :
                merged[k] = arr[j]
                solution.count+= (mid-i+1)
                j+=1
            k += 1
        while i<=mid :
            merged[k] = arr[i]
            i+=1
            k+=1
        while j<=right :
            merged[k] = arr[j]
            j+=1
            k+=1
        for c in range(n) :
            arr[left+c] = merged[c]
        
    def merge_count(self, arr, left, right) :
        if left == right :
            return
        mid = (left+right)//2
        self.merge_count(arr, left, mid)
        self.merge_count(arr, mid+1, right)
        self.merge_sort_count(arr, left, mid, right)
        
    def countInversions(self, arr, n):
        self.merge_count(arr, 0, n-1)
        return solution.count
