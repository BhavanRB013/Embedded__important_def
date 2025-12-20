#include <stdio.h>

typedef struct {
    int id;
    int value;
} Sensor;

void update_by_value(Sensor s)
{
    s.value = 100;
}

void update_by_pointer(Sensor *s)
{
    s->value = 200;
}

int main(void)
{
    Sensor sensor1;

    sensor1.id = 1;
    sensor1.value = 10;

    update_by_value(sensor1);
    update_by_pointer(&sensor1);

    printf("ID=%d VALUE=%d\n", sensor1.id, sensor1.value);
    return 0;
}
