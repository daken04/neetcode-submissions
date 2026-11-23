func twoSum(nums []int, target int) []int {
    mp := make(map[int]int)
	var res []int

	for i, val := range nums {
		idx, ok := mp[target-val]
		if ok {
			res = append(res,idx)
			res = append(res,i)
			break
		}
		
		mp[val] = i
	}

	return res
}
