# Puzzle 1 Image Recognition

![alt text](puzzle1.png)


# Solution

We are given a bunch of images and we need to identify the pattern of those images. The bunch of images is separated by brown lines making 7 clusters of images.

## Step 1: Each cluster is a word ladder (the disks)

Every image is a word. Within a cluster, each word is an anagram of the previous word plus one extra letter, so word length = disk size. The image layout (three columns, stacked bottom to top) is a legal Tower of Hanoi position. The largest word in each cluster names a famous **tower**.

| Cluster | Ladder (disk 1 → largest) | Tower |
|---|---|---|
| 1 (top left) | A (note), AC, CAT, COAT, CANTO (Odyssey section), CANTON (any Swiss canton) | Canton Tower, Guangzhou |
| 2 (top right) | N (ℤ ∩ (0, ∞)), IN, NIL (∅), NAIL, ALIEN, GENIAL (friendly / 70°F), LEANING | Leaning Tower of Pisa |
| 3 | O (oxygen atom), OR (gate), ORE, EURO, ROUEN (map), NEURON, REUNION | Reunion Tower, Dallas |
| 4 | T (Model T), TE (tellurium), TEA, TEAR, ALERT, ANTLER, LATRINE, TERMINAL | Terminal Tower, Cleveland |
| 5 | A (exam grades), RA, RAT, STAR, TRASH, HEARTS, THREADS, THE SHARD | The Shard, London |
| 6 | R (r² = 0.9), UR ("UR awake??"), RUT, TRUE, UTTER, TURTLE | Turtle Tower, Hanoi |
| 7 | I (√-1), LI (Jet Li), ILL, SILL, WILLS (testaments), WILLIS (Bruce Willis) | Willis Tower, Chicago |

## Step 2: The map gives each tower's target peg

The three brown strips on the map are the three pegs: left = Americas, middle = Europe, right = Asia. The 7 red dots are the 7 towers:
- Left peg: Dallas, Cleveland, Chicago
- Middle peg: London, Pisa
- Right peg: Hanoi, Guangzhou

## Step 3: Solve each Tower of Hanoi "as efficiently as possible"

Count the minimum number of moves to finish the tower on its target peg. Go from the largest disk down: if disk k is not on its target, it costs 2^(k-1) moves, and the target for the smaller disks becomes the third peg.

## Step 4: Use the bottom diagram as the key

The bars go from short to tall, so order the towers by real height. Then add the matching number and convert to a letter (A = 1).

| Tower (shortest → tallest) | Target | Min moves | Key | Result | Letter |
|---|---|---|---|---|---|
| Turtle Tower | right | 57 | -34 | 23 | W |
| Leaning Tower of Pisa | middle | 111 | -110 | 1 | A |
| Reunion Tower | left | 16 | +3 | 19 | S |
| Terminal Tower | left | 98 | -78 | 20 | T |
| The Shard | middle | 171 | -166 | 5 | E |
| Willis Tower | left | 62 | -44 | 18 | R |
| Canton Tower | right | 52 | -33 | 19 | S |

**Answer: WASTERS**
