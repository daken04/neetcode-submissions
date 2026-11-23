func isAnagram(s string, t string) bool {
    if len(s) != len(t) {
        return false
    }

    char_freq := make(map[rune]int)
    for _,ch := range s {
        char_freq[ch]++;
    }

    for _,ch := range t {
        char_freq[ch]--

        if char_freq[ch] < 0 {
            return false;
        }
    }

    return true
}
