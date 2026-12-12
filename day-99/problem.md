# Day 99: The Barter Fair

The village is holding its winter fair. Every merchant brought a list of the items on their stall, how many units they have in stock, and the price of one unit (in coins).

Your input has one block per merchant, and blocks are separated by a blank line:

- the first line of a block is the merchant's **name**;
- every following line describes one item: `<item> <quantity> <price>`, separated by spaces.

Merchant names and item names never contain spaces. Quantities and prices are positive integers.

## Example

```
Ann
apple 3 2
bread 1 5
cheese 2 7

Ben
bread 4 4
milk 2 3

Cora
apple 10 1
cheese 1 9
honey 1 12
```

## Part 1

A merchant's **stall value** is the sum of `quantity × price` over all of their items.

In the example:

| Merchant | Calculation | Value |
|---|---|---|
| Ann | 3×2 + 1×5 + 2×7 | 25 |
| Ben | 4×4 + 2×3 | 22 |
| Cora | 10×1 + 1×9 + 1×12 | 31 |

**What is the name of the merchant with the most valuable stall?** If there is a tie, the answer is the name that comes first in alphabetical order.

In the example, the answer is **`Cora`**.

## Part 2

You want to buy **one unit of every distinct item** sold at the fair, always at the **lowest price** any merchant offers for it. Stock does not matter: every merchant that sells an item has at least one unit.

In the example:

| Item | Prices offered | Lowest |
|---|---|---|
| apple | 2 (Ann), 1 (Cora) | 1 |
| bread | 5 (Ann), 4 (Ben) | 4 |
| cheese | 7 (Ann), 9 (Cora) | 7 |
| milk | 3 (Ben) | 3 |
| honey | 12 (Cora) | 12 |

**How much does the full shopping list cost?** In the example, `1 + 4 + 7 + 3 + 12` = **`27`**.
