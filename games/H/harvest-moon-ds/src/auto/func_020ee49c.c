#include "m2c.h"
typedef struct {
    u16 flags;
    u8 pad[4];
    u16 a;
    u16 b;
    u8 pad2[0x16];
} Ent;
extern Ent data_022c1f70[];
void func_020ee49c(s32 arg0) {
    Ent *p;
    data_022c1f70[arg0].flags |= 1;
    data_022c1f70[arg0].flags &= ~0x32;
    p    = &data_022c1f70[arg0];
    p->a = 0;
    p->b = 0x100;
}
