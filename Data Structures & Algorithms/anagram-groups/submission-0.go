import "slices"

func groupAnagrams(strs []string) [][]string {
    anagram_grp := make(map[string][]int)

    for i, str := range strs {
        runes := []rune(str)
        slices.Sort(runes)
        sorted_str := string(runes)

        anagram_grp[sorted_str] = append(anagram_grp[sorted_str], i)
    }

    var res [][]string
    for _, value := range anagram_grp {
        tmp := make([]string,0)
        for _, i := range value {
            tmp = append(tmp,strs[i])
        }
        res = append(res, tmp)
    }

    return res
}
