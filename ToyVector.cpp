#include <iostream>
#include <stdexcept>

using namespace std;

class ToyVector{

    private:
        int size_;
        int capacity_;
        int *data_;

        void grow(){
            
            int newCapacity = (capacity_ == 0) ? 1 : capacity_ *= 2;

            capacity_ = newCapacity;

            int *newData = new int[capacity_];

            for (int i = 0; i < size_; i++){
                newData[i] = data_[i];
            }

            delete[] data_;
            data_ = newData;
            newData = nullptr;
        }

    public:
        ToyVector(){
            size_ = 0;
            capacity_ = 0;
            data_ = nullptr;
        }

        ~ToyVector(){
            delete[] data_;
        }

        ToyVector(const ToyVector& other){
            size_ = other.size_;
            capacity_ = other.capacity_;

            data_ = new int[capacity_];
            for (int i = 0; i < other.size_; i++)
            {
                data_[i] = other.data_[i];
            }
        }

        ToyVector& operator=(const ToyVector& other){
            if(this == &other) {
                return *this;
            }

            capacity_ = other.capacity_;
            size_ = other.size_;
            delete[] data_;

            data_ = new int[capacity_];
            for (int i = 0; i < size_; i++){
                data_[i] = other.data_[i];
            }

            return *this;
        }

        int& operator[](int index) const {
            return data_[index];
        }

        int& at(int index){
            if(index < 0 || index > size_) {
                throw out_of_range("Exception: Index out of range");
            } else {
                return data_[index];
            }
        }

        void push_back(int value){
            if(size_ == capacity_){
                grow();
            }

            data_[size_] = value;
            size_++;
        }

        void push_front(int value){
            if((size_ + 1) >= capacity_ ){
                grow();
            }

            for (int i = size_ - 1; i >= 0; i--)
            {
                data_[i + 1] = data_[i];
            }

            data_[0] = value;
            size_++;
        }

        /*
        i = 0;

         0 1 2 2
        [9,9,1,0]

         0 1 2 3 4 5 6 7 8
        [4,4,5,6,9,7,0,0,0]
        
        */

        void pop_front(){
            if(size_ == 0){
                return;
            }
            
            for (int i = 0; i < size_ - 1; i++) {
                
                data_[i] = data_[i + 1];

            }

            size_--;
        }

        void pop_back(){
            if(size_ == 0){
                return;
            }
            size_--;
        }

        int size() const{
            return size_;
        }

        int capacity() const{
            return capacity_;
        }

};