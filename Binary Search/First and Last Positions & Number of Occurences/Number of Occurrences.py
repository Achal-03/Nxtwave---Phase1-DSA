class solution:
    def firstOccurence(self, arr, n, k) :
        low = 0
        high = n-1
        ans = -1
        while low <= high :
            mid = (low+high)//2
            if arr[mid] == k :
                ans = mid
                high = mid-1
            elif k > arr[mid] :
                low = mid+1
            else :
                high = mid-1
        return ans
        
    def lastOccurance(self, arr, n, k) :
        low = 0
        high = n-1
        ans = -1
        while low <= high :
            mid = (low+high)//2
            if arr[mid] == k :
                ans = mid
                low = mid+1
            elif k > arr[mid] :
                low = mid+1
            else :
                high = mid-1
        return ans
        
    def numberOfOccurences(self, arr, n, k):
        res1 = self.firstOccurence(arr, n, k)
        res2 = self.lastOccurance(arr, n, k)
        
        return res2-res1+1 if (res1!=-1 or res2!=-1) else 0
    
