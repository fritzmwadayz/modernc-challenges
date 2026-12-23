/*
CHALLENGE 4 Union-Find
The Union-Find problem deals with the representation of partitions over a base set. We
will identify the elements of the base set using the numbers 0, 1, ... and will represent
partitions with a forest data structure where each element has a “parent” that is
another element inside the same partition. Each set in such a partition is identified
by a designated element called the root of the set.

We want to perform two principal operations:
- A Find operation receives one element of the ground set and returns the
root of the corresponding set.
- A Uniona operation receives two elements and merges the two sets to which
these elements belong into one.

Can you implement a forest data structure in an index table of base type size_t
called parent? Here, a value in the table SIZE_MAX would mean a position repre-
sents a root of one of the trees; another number represents position of the parent
of the corresponding tree. One of the important features to start the implementation
is an initialization function that makes parent the singleton partition: that is, the
partition where each element is the root of its own private set.

With this index table, can you implement a Find function that, for a given index, finds
the root of its tree?
Can you implement a FindReplace function that changes all parent entries on a
path to the root (including) to a specific value?
Can you implement a FindCompress function that changes all parent entries to
the root that has been found?
Can you implement a Union function that, for two given elements, combines their
trees into one? Use FindCompress for one side and FindReplace for the other.
*/

#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
#include <stddef.h>


/*Print array*/
static void print_array(const size_t a[], size_t n)
{
    for (size_t i = 0; i < n; i++)
    	/*if ( i == SIZE_MAX) {
    		printf("%s",'R ');
    	}*/
    	//else {
    		printf("%zu%s", a[i], i + 1 < n ? " " : "\n");
    	//}     
}


/*Initialize structure*/
void Init(size_t parent[], size_t n)
{
	for (size_t i = 0; i < n; i++) {
		parent[i] = SIZE_MAX;
	}
}


/*Find: receives one element of the ground set and returns the
root of the corresponding set.*/
size_t Find(size_t parent[], size_t x)
{
    while (parent[x] != SIZE_MAX) {
        x = parent[x];
    }

    return x;
}


/*Find and replace: changes all parent entries on a
path to the root (including) to a specific value?*/
void FindReplace (size_t parent[], size_t x, size_t val)
{
	/*
	while current element has a parent:
    	save its parent
    	replace its parent with the supplied value
    	move to the saved parent
    replace the root's parent with the supplied value
	*/
	size_t p = x;

	while (parent[p] != SIZE_MAX) {
	    size_t next = parent[p];
	    parent[p] = val;
	    p = next;
	}

	parent[p] = val;
}


/*This function changes all parent entries to
the root that has been found*/
/*size_t FindCompress(size_t parent[], size_t x)
{
	size_t root = Find(parent, x);
	size_t p = x;

	while (p != root) {
	    size_t next = parent[p];
	    parent[p] = root;
	    p = next;
	}

	return root;
}*/

void FindCompress(size_t parent[], size_t x)
{
	size_t root = Find(parent, x);
	size_t p = x;

	while (parent[p] != SIZE_MAX) {
		size_t next = parent[p];
		parent[p] = root;
		p = next;
	}
}


/*Union: receives two elements and merges the two sets to which
these elements belong into one.
For two given elements, combines their trees into one.
Use FindCompress for one side and FindReplace for the other*/
void Union (size_t parent[], size_t x, size_t y)
{
	size_t root_x;// = FindCompress(parent, x);
	FindCompress(parent, x);
	root_x = Find(parent, x);
	size_t root_y = Find(parent, y);

	if (root_y == root_x) {
		return;
	}

	FindReplace(parent, y, root_x);
}


int main()
{
	size_t parent[6];

	Init(parent, 6);

	size_t n = 6;

	printf("Initial array:\n");
	print_array(parent, n);

	parent[1] = 0;
	parent[2] = 1;
	//parent[3] = 2;
	parent[4] = 3;
	parent[5] = 4;

	/*
	printf("\n%zu\n", Find(parent, 0));
	printf("%zu\n", Find(parent, 1));
	printf("%zu\n", Find(parent, 2));
	printf("%zu\n", Find(parent, 3));
	printf("%zu\n", Find(parent, 4));
	printf("%zu\n\n", Find(parent, 5));
	*/

	/*
	printf("\nTest replace 1:\n");
	FindReplace(parent, 2, 2);
	print_array(parent, n);

	printf("\nTest replace 2:\n");
	FindReplace(parent, 5, 5);
	print_array(parent, n);
	*/

	/*
	printf("\nTest compression 1:\n");
	FindCompress(parent, 2);
	print_array(parent, n);
	printf("%zu\n\n", Find(parent, 2));

	printf("\nTest compression 2:\n");
	FindCompress(parent, 5);
	print_array(parent, n);
	printf("%zu\n\n", Find(parent, 5));
	*/

	printf("\nTest union:\n");
	Union(parent, 2, 5);
	print_array(parent, n);
	printf("%zu\n\n", Find(parent, 5));
}