/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u32 a : 1;
    u32 b : 1;
    u32 c : 1;
    u32 pad : 5;
    u32 val : 8;
    u32 d : 1;
    u32 rest : 15;
} E;
typedef struct {
    s8 pad[0x5E44];
    E e[1];
} G;
extern G *data_021c8c5c;
typedef struct {
    s32 x;
    s32 id;
} A;
static inline E *getE(s32 id) {
    return &data_021c8c5c->e[id - 0xA7];
}
static inline E *getE2(A *a) {
    return &data_021c8c5c->e[a->id - 0xA7];
}
void func_020aa854(A *arg0) {
    E *e = getE(arg0->id);
    e->a = 1;
}
