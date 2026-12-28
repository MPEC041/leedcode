
class MyCalendar {
    map<int, int> events;

public:
    MyCalendar() {}

    bool book(int start, int end) {
        auto it = events.lower_bound(start);

        // Check next event
        if (it != events.end() && it->first < end)
            return false;

        // Check previous event
        if (it != events.begin()) {
            auto prev = std::prev(it);

            if (prev->second > start)
                return false;
        }

        events[start] = end;
        return true;
    }
};


/**
 * Your MyCalendar object will be instantiated and called as such:
 * MyCalendar* obj = new MyCalendar();
 * bool param_1 = obj->book(startTime,endTime);
 */