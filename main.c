#include <stdio.h>

typedef struct {
    int id;
    int price;
    int qty;
} Item;

int main(void)
{
    Item items[5];
    Item *item_ptr;
    int index;

    for (index = 0; index < 5; index++)
    {
        item_ptr = &items[index];
        scanf("%d %d %d",
              &item_ptr->id,
              &item_ptr->price,
              &item_ptr->qty);
    }

    int total = 0;

    item_ptr = &items[0];
    int max_val = item_ptr->price * item_ptr->qty;
    int max_id = item_ptr->id;

    for (index = 0; index < 5; index++)
    {
        item_ptr = &items[index];

        int value = item_ptr->price * item_ptr->qty;

        total += value;

        if (value > max_val)
        {
            max_val = value;
            max_id = item_ptr->id;
        }
    }

    printf("total=%d max_id=%d\n", total, max_id);

    return 0;
}
