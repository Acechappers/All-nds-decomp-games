#include "m2c.h"
typedef struct {
    u8 pad[0x7654];
    u16 a : 3, b : 3, c : 3, d : 3, e : 3;
} S;
typedef struct {
    u8 pad[0x1ac];
    S s;
} G;
extern G *data_021c8c5c;
void func_020c5c54(void) {
    S *s = &data_021c8c5c->s;
    s->a = 3;
    s->b = 3;
    s->c = 6;
    s->d = 6;
    s->e = 6;
}
