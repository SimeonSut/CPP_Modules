#include "set.hpp"

#include <iostream>

int main(int argc, char **argv) {
	if (argc == 1)
		return 1;
	searchable_bag *t = new searchable_tree_bag;
	searchable_bag *a = new searchable_array_bag;

	for (int i = 1; i < argc; i++) {
		t->insert(atoi(argv[i]));
		a->insert(atoi(argv[i]));
	}
	t->print();
	a->print();

	for (int i = 1; i < argc; i++) {
		std::cout << t->has(atoi(argv[i])) << std::endl;
		std::cout << a->has(atoi(argv[i])) << std::endl;
		std::cout << t->has(atoi(argv[i]) - 1) << std::endl;
		std::cout << a->has(atoi(argv[i]) - 1) << std::endl;
	}

	t->clear();
	a->clear();

	const searchable_array_bag tmp(static_cast<searchable_array_bag &>(*a));
	tmp.print();
	tmp.has(1);

	set sa(*a);
	set st(*t);
	for (int i = 1; i < argc; i++) {
		st.insert(atoi(argv[i]));
		sa.insert(atoi(argv[i]));

		sa.has(atoi(argv[i]));
		sa.print();
		sa.get_bag().print();
		st.print();
		sa.clear();
		sa.insert((int[]){1,2,3,4,},4);
		std::cout << std::endl;
	}
	return 0;
}

/*
// ===== POLYSET TESTS =====
// Compile and run:
// c++ -Wall -Wextra -Werror -g -fsanitize=address,undefined *.cpp -o tests && ./tests

#include "set.hpp"
#include <iostream>
#include <sstream>
#include <string>

static int failed = 0;

static void test(const char *name, bool ok) {
	std::cerr << (ok ? "[OK]   " : "[FAIL] ") << name << std::endl;
	if (!ok)
		failed++;
}

// returns what print() writes, without the newline
template <typename T>
static std::string str(const T &x) {
	std::ostringstream out;
	std::streambuf *old = std::cout.rdbuf(out.rdbuf());
	x.print();
	std::cout.rdbuf(old);
	std::string s = out.str();
	return s.substr(0, s.find('\n'));
}

template <typename Bag>
static void test_bag() {
	Bag a;
	test("has() on an empty bag", !a.has(1));
	a.insert(5);
	a.insert(3);
	a.insert(8);
	test("has() finds every value", a.has(5) && a.has(3) && a.has(8));
	test("has() rejects missing values", !a.has(1) && !a.has(4) && !a.has(9));

	const Bag copy(a);
	Bag assigned;
	assigned.insert(42);
	assigned = a;
	Bag &self = assigned;
	assigned = self;
	a.clear();
	test("has() after clear()", !a.has(5));
	test("copy is independent", copy.has(5) && copy.has(3) && copy.has(8));
	test("assignment is independent", assigned.has(5) && !assigned.has(42));

	searchable_bag &base = assigned;
	test("has() through searchable_bag &", base.has(8) && !base.has(9));
}

template <typename Bag>
static void test_set() {
	int arr[] = {1, 2, 2, 3, 1};
	Bag a, b;
	set x(a), y(b);

	x.insert(5);
	x.insert(5);
	test("insert(int) rejects duplicates", str(x) == "5 ");
	x.clear();
	test("clear() empties the set", !x.has(5) && str(x) == "");
	x.insert(arr, 5);
	test("insert(int *, int) rejects duplicates", str(x) == "1 2 3 ");
	test("has()", x.has(2) && !x.has(9));
	test("get_bag() returns the wrapped bag", &x.get_bag() == &a);

	const set copy(x);
	test("copy has the same content", str(copy) == "1 2 3 " && copy.has(3));
	test("copy shares the bag", &copy.get_bag() == &a);

	y.insert(7);
	x = y;
	test("assignment takes the new content", str(x) == "7 ");
	test("assignment leaves the old bag alone", str(a) == "1 2 3 ");
	set &self = x;
	x = self;
	test("self-assignment", str(x) == "7 ");
}

static void test_empty_set() {
	int arr[] = {1, 2};
	set s;
	s.insert(1);
	s.insert(arr, 2);
	s.print();
	s.clear();
	set copy(s);
	copy = s;
	test("default set is safe to use", !copy.has(1));
}

int main() {
	// hides the debug messages of tree_bag; results go to std::cerr
	std::ostringstream hidden;
	std::streambuf *old = std::cout.rdbuf(hidden.rdbuf());

	std::cerr << "--- searchable_array_bag" << std::endl;
	test_bag<searchable_array_bag>();
	std::cerr << "--- searchable_tree_bag" << std::endl;
	test_bag<searchable_tree_bag>();
	std::cerr << "--- set with an array bag" << std::endl;
	test_set<searchable_array_bag>();
	std::cerr << "--- set with a tree bag" << std::endl;
	test_set<searchable_tree_bag>();
	std::cerr << "--- default set" << std::endl;
	test_empty_set();

	std::cout.rdbuf(old);
	if (failed == 0)
		std::cerr << "\nALL TESTS PASSED" << std::endl;
	else
		std::cerr << "\n" << failed << " TEST(S) FAILED" << std::endl;
	return failed != 0;
}
*/
