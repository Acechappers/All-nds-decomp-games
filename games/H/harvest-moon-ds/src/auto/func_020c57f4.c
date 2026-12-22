#include "m2c.h"
typedef struct {
    s8 pad[0x75AC];
    u32 bits[0x7C];
    u8 cnt[1];
} G;
extern G *data_021c8c5c;
void func_020c57f4(s32 arg0) {
    data_021c8c5c->bits[arg0 >> 5] &= ~(1 << (arg0 & 0x1F));
}
