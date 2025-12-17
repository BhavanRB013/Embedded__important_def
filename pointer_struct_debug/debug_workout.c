#include <stdio.h>

typedef struct {
    int id;
    int value;
} Device;

void update(Device *d)
{
    d->value = d->value + 10;
}

int main(void)
{
    Device dev1;
    dev1.id = 1;
    dev1.value = 50;

    update(&dev1);

    printf("ID=%d VALUE=%d\n", dev1.id, dev1.value);
    return 0;
}
