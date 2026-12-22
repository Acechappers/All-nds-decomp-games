#include "m2c.h"
typedef struct {
    u16 v;
    u8 pad[0x1E];
} P;
extern u8 data_022c1f6c;
extern P data_022c1f70[];
s32 func_020edff8(s32 arg) {
    s32 k = arg >> 4;
    u32 n = arg & 0xF;
    s32 r = 0;
    s32 i;
    switch (k) {
        case 0:
            r = data_022c1f6c & 2;
            break;
        case 1:
        case 5:
            if (n < 3) {
                r = data_022c1f70[n].v & 1;
            } else {
                for (i = 0; i < 3; i++) {
                    r |= data_022c1f70[i].v & 1;
                }
            }
            break;
        case 2:
        case 4:
            if (n < 3) {
                r = data_022c1f70[n].v & 4;
            } else {
                for (i = 0; i < 3; i++) {
                    r |= data_022c1f70[i].v & 4;
                }
            }
            break;
        case 3:
            if (n < 3) {
                r = data_022c1f70[n].v & 0x20;
            } else {
                for (i = 0; i < 3; i++) {
                    r |= data_022c1f70[i].v & 0x20;
                }
            }
            break;
        case 6:
            r = data_022c1f6c;
            break;
    }
    if (r != 0) {
        return 1;
    }
    return 0;
}
