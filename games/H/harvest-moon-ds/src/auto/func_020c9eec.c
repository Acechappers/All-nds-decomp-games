#include "m2c.h"
typedef struct {
    s32 pad[3];
    u16 *a;
    u16 *b;
} S;
extern S data_021ce528;
u16 *func_020c9eec(s32 arg0, s32 arg1) {
    u16 *p;
    s32 off;
    if (arg1 != 0) {
        p = data_021ce528.a;
    } else {
        p = data_021ce528.b;
    }
    off = arg0 * 0x1E0;
    return (u16 *) ((s32) p + off * 2) + 0xE0;
}
