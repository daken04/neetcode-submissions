func hasDuplicate(nums []int) bool {
    freq := make(map[int]int)

    for _,val := range nums {
        freq[val]++;

        if freq[val] >= 2 {
            return true
        }
    }

    return false
}
