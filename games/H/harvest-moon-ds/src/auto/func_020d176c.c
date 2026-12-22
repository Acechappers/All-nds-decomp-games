#include "m2c.h"
typedef struct {
    u32 type : 3;
    u32 r0 : 29;
    u16 lo : 3;
    u16 r1 : 13;
    u8 pad[0xA];
    u8 a : 2;
    u8 used : 1;
    u8 kind : 5;
    u8 pad2[7];
} E;
typedef struct {
    u8 pad[0x5EAC];
    E e[28];
} G;
extern G *data_021c8c5c;
void func_020b1620(s32, s32);
static inline E *Get(s32 n) {
    return (E *) ((u8 *) data_021c8c5c + 0x5EAC) + (n - 0x37);
}
s32 func_020d176c(s32 x, s32 y) {
    s32 i;
    for (i = 0; i < 0x1C; i++) {
        s32 id = i + 0x37;
        E *e   = Get(id);
        if (e->used && (e->type == 1 || e->type == 2) && e->kind == 0x15) {
            e->lo   = 0;
            e->kind = 0;
            e->used = 0;
            func_020b1620(id, y);
            return id;
        }
    }
    return -1;
}
