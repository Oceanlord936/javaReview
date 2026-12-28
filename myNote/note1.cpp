#include <iostream>
#include <string>
#include <vector>

// using namespace works like a java package 
using namespace std; // std is the one that holds the C++ standard library (vector, string, cout, sort...).

// The difference from Java is that C++ needs both lines.
// #include brings in the code, and using namespace std;

// std::vector<int> a;     // full name
// :: is also how C++ looks inside a namespace or class, where Java uses a dot: 

int main() {
	
	int x = 5 ;
	long long big = 1LL << 40 ; // same as long in java , a primative data type 
	// float and double is similar to java 
	bool ok = true; 
	
	// auto let the compiler work out th etype form teh value . in java 10 or later it has 'var'
// the type is stull fixed at compile time , so x = "hello" ; after is an error 	
// It's mostly used to avoid typing long type names:
unordered_map<string, int> m;
for (auto it = m.begin(); it != m.end(); ++it) {} 
//In a for loop, ++it and i++ do exactly the same thing. 
//The third part always runs after the body, however you write it.

// Why C++ people write ++it: it++ has to save a copy of the old value in order to return it. 
//For an int the compiler removes that copy, 
//but an iterator is an object, so the copy can cost a little. 
//++it never needs one, so it became the habit.


	auto y = x * 2 ;  
	
	// << means send this into the output 
	// C++ LET a type redefine what an operator does . 
	// it looks like left shift but not same 
	 
	 
	 
	 int a = 1 << 3 ; // for binary 1 left thift , get 1 0 0 0 , get 8 
	 
	 cout << x << " " << y << endl;   // stream on the left , print 
	 // cout is the output stream, like System.out
	 // It reads left to right, and each << prints one thing and hands back cout so you can chain the next:
	 
	 System.out.println(x + " " + y);  // java version 
	 
	 //  There's no single function taking all the values. It's four separate calls chained together:
	 (((cout << x) << " ") << y) << endl; // when read it 

}

int main2() {
    int x = 5;
    cout << "x = " << x << "\n";     // System.out.println
    cout << "no newline";            // System.out.print
    cerr << "something broke\n";     // System.err
}

// cout isn't a keyword. It's an object that the standard library has already created for you, 
//just as System.out is in Java.

// Yes. #include <iostream> gives you cout, cin and cerr, 
//ready to use, with no need to create them yourself.

//=========cout, cin , cerr,
// so , they are the stdout , stdin and err , the very first 3 fd? 
//why they are have that weird name . what is that actully stand for??

//Yes, they're connected to the first three file descriptors. 
// The c stands for character:

// cin, cout and cerr are C++ objects that sit on top of those streams, 
//while stdin, stdout and stderr are the C versions used with functions like printf.

// The "character" part is there because they handle ordinary char text. 
//There are also wide-character versions, wcin, wcout and wcerr, which you're unlikely to need.

printf("%.2f\n", pi);                                // 3.14

#include <iomanip>
cout << fixed << setprecision(2) << pi << "\n";      // 3.14
// fixed means "always show a fixed number of digits after the decimal point". It changes what setprecision counts.
 cout << setprecision(2) << x;            // 1.2e+03   (2 significant digits total)
cout << fixed << setprecision(2) << x;   // 1234.57   (2 digits after the point)
// It also stops cout from switching to scientific notation for very large or small numbers.

// It's a typo trap: = assigns, == compares.


int x = 0;
if (x = 5) {}     // sets x to 5, then tests 5. Non-zero counts as true, so it ALWAYS runs
if (x == 5) {}    // what you meant
//Java rejects if (x = 5) because an if needs a boolean and this gives an int. C++ treats any non-zero number as true and zero as false, so it compiles. With x = 0 inside the if, the block would never run.

//=====================

//size() returns an unsigned integer, one that can't be negative. Java has no unsigned integer like this.
//So on an empty vector, 0 - 1 doesn't give -1. It wraps around to the largest possible value, like a car odometer rolling backwards from 000000 to 999999.

vector<int> v;                              // empty, size() is 0

v.size() - 1;                               // 18446744073709551615, not -1

for (int i = 0; i < v.size() - 1; i++) {}   // bug: runs, and reads v[0], which doesn't exist
// The fix is to convert it to a normal int first. (int) is a cast, written the same way as in Java:

// for (int i = 0; i < (int)v.size() - 1; i++) {}   // 0 < -1 is false, loop is skipped


// ===============================

// 2. vector and string

vector<int> v ;
//instead of int[] 

vector<int> w(10 , 0) ; // ten zeros 

vector<vector<int>>    g (r , vector<int> (c , 0)); // int [r][c]

v.push_back(1); // same as .add() in list.add(1) in java 
v.pop_back(); // removes the last element , return nothing ; java:  list.remove(list.size() - 1)
v.back(); // read the last ele , withought remoev it ; java :  list.get(list.size() - 1)
v.size(); // number of ele 
v.empty();  // v.empty()
v[i]	; // reads or writes element i
// Yes, vector is C++'s ArrayList: an array that grows by itself.

vector<int> v;
v.push_back(1);        // [1]
v.push_back(2);        // [1, 2]
int last = v.back();   // last = 2, v unchanged
v.pop_back();          // [1]

// for loop with vector 

vector<int> v = {1, 2, 3};


for (int a : v) {
	
	/// ... copy of each element 
}

for (int a : v) a *= 2;     // v is still {1, 2, 3}


for (int & a : v ){
	
	a*2 ; /// modify the vector 
}

for (int i = 0; i < (int)v.size(); i++) {
    int a = v[i];      // the first loop
    int& a = v[i];     // the second loop (use one of these two lines, not both)
}

// str

string s = "abc"; //mutable , which is also yoru StringBuilder 

s+= 'd' ; 
s.size() ;
s[0] ;
s.substring(1 , 2); 

s== "abcd"  // it comapres the contents 

to_string(12) ; stoi ("12"); 

// Creates a string. Unlike Java's String, it's mutable: 
//you can change it in place, so you don't need StringBuilder.

s += 'd';          // s is now "abcd". Single quotes = one char, double quotes = string
s.size();          // 4   (Java: s.length())
s[0];              // 'a' (Java: s.charAt(0))
s[0] = 'z';        // allowed in C++, impossible with a Java String

s.substr(1, 2);    // on "abcd" gives "bc": start at index 1, take 2 characters

s == "abcd";       // true if the characters match
// in Java == compares references and you need .equals(). In C++ == compares the text.

to_string(12);     // number to string: "12"   (Java: String.valueOf(12))
stoi("12");        // string to int: 12        (Java: Integer.parseInt("12"))
// stoi means "string to int". For a long long, use stoll.


//==================================

//3. Values, references, const (the big difference)
// In Java an object variable is a handle. In C++ it is the object, and = copies it.

vector<int> b = a; // full copy

vector<int> & r = a ; // alia , no copy 

void f(vector<int> v);   // get copy 
void f (vector<int> & v); // get pass in 

void f(const vector<int> & v) ; // read only  , no copy 


// 4. Pointers and memory
int x = 5;
int* p = &x;       // p holds the address of x
*p = 7;            // x is now 7
p = nullptr;       // null

/// =============================

//for the pointer i am still confused after learn tha tin C . 
//in C u use pointer as the lack of given data structure so you use that pointer things a lot . 
//but here in C++ it is already a OOP lanaguage why still use pointer


// Because OOP doesn't remove the need to say "point to that other object". 
//Java does it too: every object variable is secretly a pointer, which is why you get NullPointerException.

//C++ makes you say which you mean:

struct Node {
    int value;
    Node* next;      // Java's "Node next;"
};

Node a;              // a IS the object
Node* p = &a;        // p POINTS to an object (like a Java variable)

Node* n = new Node(3) ; // heap object , live till u delete it 

n->value ; 
delete n ;  // no garbage collection 

int* arr = new int[n] ; 
delete[] arr ; 

// You never delete the pointer variable itself. delete p frees the object that p points to:
Node* p = new Node(3);   // p: local variable on the stack. The Node: on the heap
delete p;                // frees the Node
p = nullptr;             // optional: p still holds the old address, so clear it

// The "delete two things" you remember is probably when there were two allocations, one holding a pointer to the other:

Student* s = malloc(sizeof(Student));
s->name = malloc(20);

free(s->name);   // inner first: after freeing s you can't reach name
free(s);

// The reverse mistake is assigning nullptr without freeing:

p = new Node(3);
p = nullptr;        // leak: the Node still exists and nothing can reach it

// When do you need to delete? Only when you wrote new:

Node a(3);                  // no new: freed automatically at }
vector<int> v;              // frees its own memory
auto q = make_unique<Node>(3);   // smart pointer: deletes for you
Node* n = new Node(3);      // yours to delete

// smart pointer 
#include <memory>
using namespace std;

auto p = make_unique<Node>(3);   // Node(3) on the heap
p->value;                        // used like a normal pointer
                                 // no delete: freed when p goes out of scope
// unique_ptr<Node>; auto saves you writing it.

// unique_ptr has exactly one owner, so you can't copy it. 
//You can only hand it over with move:

auto q = p;            // compile error
auto q = move(p);      // ok: q owns the Node, p is now nullptr

//shared_ptr allows several owners and frees the object when the last one is gone:

auto a = make_shared<Node>(3);
auto b = a;            // ok: both point to the same Node


//Start with unique_ptr, and use shared_ptr only when ownership really is shared.
// In a list, the pointer field becomes the smart pointer, so freeing the head frees the whole chain:

struct Node {
    int value;
    unique_ptr<Node> next;
};

Node* n = new Node(3 ); // heap object 

// so , when new an object and want to hold it with a variable . that variabe need to be a pointer use *
// Yes. new gives back an address, so the variable has to be a pointer:

Node* p = new Node(3);    // ok
Node n = new Node(3);     // compile error: a Node can't hold an address
auto q = new Node(3);     // ok: auto becomes Node*


//If you don't need new, you don't need *:

Node n(3);                // n is the object itself, use n.value
Node* p = new Node(3);    // p points to it, use p->value



Node* n = new Node(3); 
n->value ; 
delete n ; 
int* arr = new int[10]; 
delete[] arr; 

//here 
int* arr = new int[10];
delete[] arr;            // new[] pairs with delete[] here the int[] is newed out so use pointer , 
//and when delete , the arr pointer itself do not need sssigend nullptr ? it get out of stack when } end

// Yes, that's right. delete[] arr; 
//frees the ten ints on the heap, and arr itself is a local on the stack that disappears at }. 
//No need to set it to nullptr.

 void f() {
    int* arr = new int[10];
    // use it
    delete[] arr;      // frees the array
}                      // arr, the variable, is gone here

// Set it to nullptr only when the pointer outlives the delete and might be used again, 
//such as a class field or a head that stays around:

delete head;
head = nullptr;


//=====================

//Never return a pointer or reference to a local. what does this mean . you mean inside a function ?

// Yes, inside a function. A local variable dies when the function returns, so a pointer or reference to it points at something that no longer exists.

#include <iostream>
using namespace std;

int* bad() {          // promises to return the address of an int
    int x = 5;        // x lives inside this call only
    return &x;        // &x = "address of x"
}                     // x is destroyed here

int main() {
    int* p = bad();   // p receives the address where x used to be
    cout << *p;       // *p = "read what's at that address": x is gone, so this is broken
}

//The fixed version puts the int on the heap, so it survives the return:
int* good() {
    int* x = new int(5);   // the 5 is on the heap
    return x;              // return its address (no & : x already is an address)
}

int main() {
    int* p = good();
    cout << *p;            // 5
    delete p;              // p points to the same int that x did
}

/// =================

int* x = new int(5);

x   means the address of the 5 , point to heap 

*x is the 5 itself , live on heap 

&x is the addreess of the varibale x , that is point to stack 

// so & is the address of the thing it followed , here it followed by x , and x is a pointer , so it get the address of the pointer , in this case that is *int but the good() is expected the address?

// Yes, & in front of a variable gives that variable's address. good() does expect an address, but the address of an int, and &x is the address of an int*.

int n = 5;      // n   is int
                // &n  is int*    (address of an int)

int* x = ...;   // x   is int*    (already an address of an int)
                // &x  is int**   (address of a pointer)
				
// So in good():

return x;       // int*   matches the return type
return &x;      // int**  compile error


//& has two meanings, depending on where it is:
int& r = n;     // after a TYPE: r is a reference to n
int* p = &n;    // before a VARIABLE: the address of n


//The full mechanics of int* p = good();:

good() gets a stack frame containing x.

new int(5) reserves space on the heap, stores 5 there, and gives back its address, say 0x1000.
x stores 0x1000.

return x; copies the value 0x1000 out to the caller.

The frame is discarded, so x is gone. The heap isn't touched.
p now stores 0x1000, so *p is 5.

delete p; releases the space at 0x1000.

// A reference does the most common job of a pointer, reaching the original without copying, with less to get wrong.

// pointer
void addOne(int* p) { if (p) (*p)++; }
addOne(&n);

// reference
void addOne(int& r) { r++; }
addOne(n);