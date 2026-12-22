#include "m2c.h"
typedef struct {
    u8 pad[6];
    u8 b6;
    u8 pad2[5];
} E;
extern u16 data_021a559c[];
E *func_020f43b0(s32 arg0, s32 arg1) {
    E *e = (E *) ((u8 *) data_021a559c + data_021a559c[arg0]) + arg1;
    if (arg0 >= 0x41 && arg0 < 0x48) {
        e->b6 = (arg0 - 0x41) * 2 + 0x1B;
    }
    return e;
}
