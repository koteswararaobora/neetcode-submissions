class TimeMap {
    unordered_map<string, vector<pair<string, int>>> store;
public:
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        if(store.count(key)){
            store[key].push_back({value, timestamp});
        } else {
            store[key] = {{value, timestamp}};
        }
    }
    
    string get(string key, int timestamp) {
        auto& keyList = store[key];
        auto itr = upper_bound(keyList.begin(), keyList.end(), timestamp,
            [](int timestamp, const pair<string, int>& keyValue){
                return timestamp < keyValue.second;
            });
        if(itr == keyList.begin()){
            return "";
        }
        return prev(itr)->first;
    }
};
