/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    s32 pad0;
    s32 x;
    s32 y;
    s32 padC;
    u8 on;
    u8 pad11[11];
} Ent;
typedef struct {
    u8 pad[0x4378];
    Ent ents[1];
} Obj;
extern u8 data_02151734[];
extern u8 data_02151735[];

void func_0201e654(Obj *self, s32 idx) {
    Ent *e = &self->ents[idx - 3];
    u8 x   = data_02151734[idx * 2];
    u8 y   = data_02151735[idx * 2];
    e->on  = 1;
    e->x   = x << 8;
    e->y   = y << 8;
}
