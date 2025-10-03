# ifndef EASYFIND_HPP
# define EASYFIND_HPP

# include <iostream>
# include <algorithm>

class OccurenceNotFoundException : public std::exception {
	const char* what() const throw() {
		return "The second parameter was not found in the first parameter.";
	};
};

template <typename T>
typename T::iterator easyfind(T &t, int i) {
	typename T::iterator it;
	it = std::find(t.begin(), t.end(), i);
	if (it == t.end()) {
		throw OccurenceNotFoundException();
	}
	return it;
}

#endif