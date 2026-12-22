/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    u32 type : 3;
    u32 r0 : 29;
    u8 pad[0xC];
    u8 a : 2;
    u8 used : 1;
    u8 kind : 5;
    u8 pad2[7];
} E;
extern u8 *data_021c8c5c;
static inline E *Get(s32 n) {
    return (E *) (data_021c8c5c + 0x5EAC) + (n - 0x37);
}
s32 func_020d1660(s32 x, u8 *out) {
    s32 i;
    i = 0;
    do {
        s32 id = i + 0x37;
        E *e   = Get(id);
        if (e->used && (e->type == 1 || e->type == 2) && e->kind == 0x15) {
            *out = e->type;
            return 1;
        }
        i++;
    } while (i < 0x1C);
    return 0;
}
