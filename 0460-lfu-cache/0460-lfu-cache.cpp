#include <unordered_map>
#include <list>

using namespace std;

class LFUCache {
    int capacity;
    int minFreq;
    // key -> {value, frequency}
    unordered_map<int, pair<int, int>> keyToValFreq;
    // frequency -> list of keys (most recent at front, least recent at back)
    unordered_map<int, list<int>> freqToKeys;
    // key -> iterator in freqToKeys[freq]
    unordered_map<int, list<int>::iterator> keyToIter;

    void updateFreq(int key) {
        int freq = keyToValFreq[key].second;
        
        // Remove key from current frequency list
        freqToKeys[freq].erase(keyToIter[key]);
        if (freqToKeys[freq].empty()) {
            freqToKeys.erase(freq);
            if (minFreq == freq) {
                minFreq++;
            }
        }
        
        // Add key to next frequency list (at the front = most recently used)
        int newFreq = freq + 1;
        keyToValFreq[key].second = newFreq;
        freqToKeys[newFreq].push_front(key);
        keyToIter[key] = freqToKeys[newFreq].begin();
    }

public:
    LFUCache(int capacity) {
        this->capacity = capacity;
        this->minFreq = 0;
    }

    int get(int key) {
        if (keyToValFreq.find(key) == keyToValFreq.end()) {
            return -1;
        }
        updateFreq(key);
        return keyToValFreq[key].first;
    }

    void put(int key, int value) {
        if (capacity <= 0) return;

        // Case 1: Key already exists -> update value and bump frequency
        if (keyToValFreq.find(key) != keyToValFreq.end()) {
            keyToValFreq[key].first = value;
            updateFreq(key);
            return;
        }

        // Case 2: Cache is full -> evict LFU (and LRU on tie)
        if (keyToValFreq.size() == capacity) {
            int keyToEvict = freqToKeys[minFreq].back();
            freqToKeys[minFreq].pop_back();
            if (freqToKeys[minFreq].empty()) {
                freqToKeys.erase(minFreq);
            }
            keyToValFreq.erase(keyToEvict);
            keyToIter.erase(keyToEvict);
        }

        // Case 3: Insert new key with frequency 1
        minFreq = 1;
        keyToValFreq[key] = {value, 1};
        freqToKeys[1].push_front(key);
        keyToIter[key] = freqToKeys[1].begin();
    }
};
