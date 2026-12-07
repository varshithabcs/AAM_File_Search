# AAM_File_Search
# File Search using Disjoint Set Union (DSU)

## Problem Description
Given a set of `A` files and a list of relationships between them, determine the total number of connected components (groups) formed by these files.

Files that are directly or indirectly connected belong to the same group.

## Approach: Disjoint Set Union (DSU)

The problem is solved using the **Disjoint Set Union (DSU)** data structure, also known as Union-Find.

DSU efficiently maintains and merges disjoint sets using two main operations:

- **Find:** Finds the representative (root) of a set.
- **Union:** Combines two different sets into a single set.

### Optimizations Used

1. **Path Compression:** During the Find operation, each visited node is directly connected to its root, reducing the tree height.
2. **Union by Size:** The smaller set is attached to the larger set to keep the tree balanced.

## Algorithm

1. Initialize every file as an individual set.
2. Set the parent of each file to itself and initialize its size to 1.
3. Initialize the connected component count to `A`.
4. Process each relationship between two files.
5. Find the roots of both files using the Find operation.
6. If the roots are different:
   - Merge the smaller set into the larger set.
   - Update the size of the resulting set.
   - Decrease the component count by 1.
7. If both roots are the same, no merging is required.
8. Return the final connected component count.

## Implementation

- **Programming Language:** C
- **Data Structure:** Disjoint Set Union (DSU)
- **Techniques:** Path Compression and Union by Size

## Complexity Analysis

Let:
- `A` = Number of files.
- `B` = Number of relationships.
- `α(A)` = Inverse Ackermann function.

| Complexity | Analysis |
|---|---|
| Initialization | O(A) |
| Processing relationships | O(B α(A)) amortized |
| Overall Time Complexity | **O(A + B α(A))** |
| Auxiliary Space Complexity | **O(A)** |

## Sample Input

```text
4
3
1 2
2 3
3 4
```

## Sample Output

```text
1
```

## Explanation

Initially, all four files belong to separate groups.

- Relationship (1, 2) merges files 1 and 2.
- Relationship (2, 3) connects file 3 to the existing group.
- Relationship (3, 4) connects file 4 to the same group.

Finally, all four files belong to one connected component.

**Number of Connected Components = 1**

## Key Concepts Learned

- Disjoint Set Union (DSU)
- Find and Union operations
- Path Compression
- Union by Size
- Connected Components
- Amortized Time Complexity
