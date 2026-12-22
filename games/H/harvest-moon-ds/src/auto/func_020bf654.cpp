#include "m2c.h"
struct Cell {
    u32 type : 3;
    u32 b3 : 1;
    u32 b4 : 1;
    u32 b5 : 1;
    u32 pad : 26;
};
struct C2 {
    u8 type : 3;
    u8 b3 : 1;
    u8 fx : 2;
    u8 b6 : 1;
    u8 b7 : 1;
};
struct C3 {
    u32 type : 8;
    u32 kind : 5;
    u32 fx : 2;
    u32 pad : 17;
};
struct C4 {
    u32 a : 27;
    u32 fx : 2;
    u32 pad : 3;
};
struct C5 {
    u16 type;
    u16 flags;
};
extern "C" {
extern void func_020bd870(s32, s32, s32);
extern u32 *func_020bf214(s32, s32, s32);
s32 func_020bf654(u8 *c, s32 map, s32 x, s32 y) {
    s32 r = 0;
    if (((C2 *) c)->type == 2) {
        u32 f = ((C4 *) c)->fx;
        if (f & 1) {
            x--;
        }
        if (f >= 2) {
            y--;
        }
        func_020bd870(map, x, y);
        r = 1;
    } else if (((C2 *) c)->type == 3) {
        u32 k = ((C3 *) c)->kind;
        if (!(k != 3 && k != 4 && k != 5)) {
            u32 f;
            r = 1;
            f = ((C3 *) c)->fx;
            if (f & 1) {
                x--;
            }
            if (f >= 2) {
                y--;
            }
        }
    } else if (((C2 *) c)->type == 5) {
        u32 f = ((C5 *) c)->flags;
        r     = 1;
        if (f & 1) {
            x--;
        }
        if (f >= 2) {
            y--;
        }
    }
    if (r) {
        *func_020bf214(map, x, y) &= 0x48;
        *func_020bf214(map, x + 1, y) &= 0x48;
        *func_020bf214(map, x, y + 1) &= 0x48;
        *func_020bf214(map, x + 1, y + 1) &= 0x48;
    } else {
        *(u32 *) c &= 0x48;
    }
    return r;
}
}
