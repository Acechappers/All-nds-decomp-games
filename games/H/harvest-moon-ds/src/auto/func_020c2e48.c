#include "m2c.h"
typedef struct {
    s16 a;
    s8 b;
    s8 c;
} In;
void func_020c2e48(In *x, In *y) {
    In t = *x;
    x->a = y->a;
    x->b = y->b;
    x->c = y->c;
    y->a = t.a;
    y->b = t.b;
    y->c = t.c;
}
