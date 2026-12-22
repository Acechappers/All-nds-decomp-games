#include "m2c.h"
typedef struct {
    void *vt;
    s32 x;
} K;
extern u8 *data_021c8c5c;
extern u8 data_0217ffd4[], data_02180008[], data_02180034[], data_02180068[], data_0218009c[];
extern void func_020210c8(void *, void *, s32);
void func_0201d4b4(u8 *self) {
    s32 v = *(u8 *) (data_021c8c5c + 0x8e5c);
    if (v == 2) {
        K k;
        s32 *b = (s32 *) &k;
        b[0]   = 0;
        b[1]   = 0;
        k.vt   = data_0217ffd4;
        func_020210c8(self + 0x23b4, &k, 0);
    } else if (v == 3) {
        K k;
        s32 *b = (s32 *) &k;
        b[0]   = 0;
        b[1]   = 0;
        k.vt   = data_02180008;
        func_020210c8(self + 0x23b4, &k, 0);
    } else if (v == 4) {
        K k;
        s32 *b = (s32 *) &k;
        b[0]   = 0;
        b[1]   = 0;
        k.vt   = data_02180034;
        func_020210c8(self + 0x23b4, &k, 0);
    } else if (v == 5) {
        K k;
        s32 *b = (s32 *) &k;
        b[0]   = 0;
        b[1]   = 0;
        k.vt   = data_02180068;
        func_020210c8(self + 0x23b4, &k, 0);
    } else if (v == 1) {
        K k;
        s32 *b = (s32 *) &k;
        b[0]   = 0;
        b[1]   = 0;
        k.vt   = data_0218009c;
        func_020210c8(self + 0x23b4, &k, 0);
    }
}
