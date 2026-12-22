#include "m2c.h"
typedef struct {
    u8 f : 1;
    u8 r : 7;
    u8 pad;
    u8 v;
    u8 pad2[9];
} E;
extern u8 *data_021c8c5c;
extern s32 func_0214d524(s32, s32);
s16 func_020e2710(s32 arg0, u32 k) {
    s16 sum = 0;
    s16 i   = 0;
    s8 n    = 0;
    s16 end;
    switch (k) {
        case 0:
            i = 0x53;
            break;
        case 1:
            i = 0x5F;
            break;
        case 2:
            i = 0x6B;
            break;
        case 3:
            i = 0x77;
            break;
        case 4:
            i = 0x83;
            break;
        case 5:
            i = 0x8F;
            break;
        case 6:
            i = 0x9B;
            break;
    }
    end = i + 12;
    if (i < end) {
        E *base = (E *) (data_021c8c5c + 0x5A54);
        do {
            E *e = &base[i - 0x53];
            if (e->f == 1) {
                sum += e->v;
                n++;
            }
            i++;
        } while (i < end);
    }
    if (n == 0) {
        return 0;
    }
    return func_0214d524(sum, n);
}
