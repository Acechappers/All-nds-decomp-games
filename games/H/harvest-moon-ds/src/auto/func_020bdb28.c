#include "m2c.h"
typedef union {
    struct {
        u8 type : 3;
        u8 f3 : 1;
        u8 f4 : 1;
        u8 f5 : 1;
        u8 f6 : 2;
    } lo;
    struct {
        u32 pad : 8;
        u32 kind : 5;
        u32 rest : 19;
    } hi;
} Tile;
Tile *func_020bf214(s32, s32, s32);
s32 func_020bdb28(s32 arg0, s32 arg1) {
    Tile *t = func_020bf214(0, arg0, arg1);
    if (t != NULL && t->lo.f5 && t->lo.type == 1 && t->hi.kind == 0x14) {
        return 1;
    }
    return 0;
}
