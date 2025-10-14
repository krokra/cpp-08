#ifndef MUTANTSTACK_HPP
# define MUTANTSTACK_HPP

# include <iostream>
# include <stack>
# include <deque>

template <typename T>
class MutantStack : public std::stack<T> {
public:
    MutantStack() {
        std::cout << "MutantStack default constructor called" << std::endl;
    }
    MutantStack(const MutantStack& other) : std::stack<T>(other) {
        std::cout << "MutantStack copy constructor called" << std::endl;
        *this = other;
    }
    MutantStack& operator=(const MutantStack& other) {
        std::cout << "MutantStack assignment operator called" << std::endl;
        if (this != &other) {
            std::stack<T>::operator=(other);
        }
        return *this;
    }
    ~MutantStack() {
        std::cout << "MutantStack destructor called" << std::endl;
    }
    
    typedef typename std::deque<T>::iterator iterator;
    typedef typename std::deque<T>::const_iterator const_iterator;
    typedef typename std::deque<T>::reverse_iterator reverse_iterator;
    typedef typename std::deque<T>::const_reverse_iterator const_reverse_iterator;

    iterator begin() { return this->c.begin(); };
    iterator end() { return this->c.end(); };
    const_iterator begin() const { return this->c.begin(); };
    const_iterator end() const { return this->c.end(); };
    reverse_iterator rbegin() { return this->c.rbegin(); };
    reverse_iterator rend() { return this->c.rend(); };
    const_reverse_iterator rbegin() const { return this->c.rbegin(); };
    const_reverse_iterator rend() const { return this->c.rend();};
};

#endif
