class Solution {
    public int minDeletion(String s, int k) {

        HashMap<Character, Integer> mp = new HashMap<>();

        for(int i = 0; i < s.length(); i++)
        {
            char ch = s.charAt(i);
            mp.put(ch, mp.getOrDefault(ch, 0) + 1);
        }

        ArrayList<Integer> freq = new ArrayList<>(mp.values());

        Collections.sort(freq);

        int distinct = mp.size();
        int ans = 0;
        int i = 0;

        while(distinct > k)
        {
            ans += freq.get(i);
            i++;
            distinct--;
        }

        return ans;
    }
}