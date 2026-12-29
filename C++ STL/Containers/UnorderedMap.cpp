
#include <bits/stdc++.h>
using namespace std;

void unorderedMapContainer() {

    unordered_map<int, int> ump;

    // 1. [] operator
    ump[1] = 10;
    ump[2] = 20;
    ump[3] = 30;

    // 2. insert()
    ump.insert({4, 40});
    ump.insert({5, 50});

    // 3. emplace()
    ump.emplace(6, 60);
    ump.emplace(7, 70);

    cout << "Unordered Map elements:\n";

    for(auto it : ump) {
        cout << it.first << " : " << it.second << "\n";
    }

    // 4. at()
    cout << "\nValue at key 2: " << ump.at(2) << "\n";
    cout << "Value at key 5: " << ump[5] << "\n";

    // 5. find()
    auto it = ump.find(3);

    if(it != ump.end()) {
        cout << "find(3): "<< it->first << " -> " << it->second << "\n";
    }

    // 6. count()
    cout << "\nCount of key 4: " << ump.count(4) << "\n";

    // 7. erase(key)
    ump.erase(2);

    cout << "\nAfter erase(2):\n";

    for(auto it : ump) {
        cout << it.first << " : " << it.second << "\n";
    }

    // 8. erase(iterator)
    auto it1 = ump.find(3);

    if(it1 != ump.end()) {
        ump.erase(it1);
    }

    // 9. erase(start_iterator, end_iterator)
    auto it2 = ump.begin();
    auto it3 = it2;

    if(it2 != ump.end()) {
        ++it3;

        if(it3 != ump.end()) {
            ump.erase(it2, it3);
        }
    }

    cout << "\nAfter erase operations:\n";

    for(auto it : ump) {
        cout << it.first << " : " << it.second << "\n";
    }

    // 10. size()
    cout << "\nSize of ump: " << ump.size() << "\n";

    // 11. empty()
    cout << "Is ump empty?: " << ump.empty() << "\n";

    // 12. bucket_count()
    cout << "\nBucket count: " << ump.bucket_count() << "\n";

    // 13. load_factor()
    cout << "Load factor: " << ump.load_factor() << "\n";

    // 14. max_load_factor()
    cout << "Max load factor: " << ump.max_load_factor() << "\n";

    // 15. rehash()
    ump.rehash(20);

    cout << "Bucket count after rehash(): "
         << ump.bucket_count() << "\n";

    // 16. swap()
    unordered_map<int, int> ump2;

    ump2[10] = 100;
    ump2[20] = 200;

    ump.swap(ump2);

    cout << "\nAfter swapping, ump:\n";

    for(auto it : ump) {
        cout << it.first << " : " << it.second << "\n";
    }

    // 17. clear()
    ump.clear();
    cout << "\nSize after clear(): " << ump.size() << "\n";
}

int main() {
    unorderedMapContainer();
    return 0;
}
