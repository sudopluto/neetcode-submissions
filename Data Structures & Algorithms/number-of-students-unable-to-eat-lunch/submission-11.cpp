class Solution {

    enum sandwichType { circle = 0, square = 1, empty = -1};

    class studentQueue {
        struct studentQueueNode;

        struct studentQueueNode {
            studentQueueNode* m_next{nullptr};
            sandwichType m_type{sandwichType::empty};
            studentQueueNode(sandwichType type) : m_type(type) {}
        };

        size_t m_size{0};
        studentQueueNode* m_front{nullptr};
        studentQueueNode* m_back{nullptr};

    public:


        studentQueue() {}

        size_t size() const {
            return m_size;
        }

        void push_back(sandwichType type) {
            ++m_size;
            if(m_front == nullptr) {
                m_front = new studentQueueNode(type);
                m_back = m_front;
            } else {
                m_back->m_next = new studentQueueNode(type);
                m_back = m_back->m_next;
            }
        }

        sandwichType peek_front() const {
            if(m_front == nullptr) {
                return sandwichType::empty;
            } else {
                return m_front->m_type;
            }
        }

        sandwichType pop_front() {
            if(m_front == nullptr) {
                return sandwichType::empty;
            } else {
                --m_size;
                sandwichType ret = m_front->m_type;
                studentQueueNode* toDelete = m_front;
                if (m_front == m_back) {
                    m_front = nullptr;
                    m_back = nullptr;
                } else {
                    m_front = m_front->m_next;
                }
                delete toDelete; 
                return ret;
            }
        }
    };

public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        // populate student queue from vec
        studentQueue studentLine{};
        for(int i : students) {
            studentLine.push_back(static_cast<sandwichType>(i));
        }

        size_t sandwichViewedBy = 0;
        size_t curr_sand_idx = 0;
        while(curr_sand_idx < sandwiches.size() && sandwichViewedBy < studentLine.size()) {
            // happy case, 
            if (studentLine.peek_front() == sandwiches[curr_sand_idx]) {
                sandwichViewedBy = 0;
                studentLine.pop_front();
                ++curr_sand_idx;
            } else {
                ++sandwichViewedBy;
                studentLine.push_back(studentLine.pop_front());
            }
        }

        return studentLine.size();
    }
};