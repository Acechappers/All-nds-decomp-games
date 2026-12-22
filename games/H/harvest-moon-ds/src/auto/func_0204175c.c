#include "m2c.h"
struct E {
    s16 a;
    s8 b;
    s8 c;
};
struct G {
    u8 unk_00[0x28];
    s32 unk_28;
};
extern struct G data_021c7764;
extern struct E data_021c776c[];
void func_0204175c(struct E *src, s32 n) {
    s32 i;
    for (i = 0; i < n; i++) {
        data_021c776c[i].a = src[i].a;
        data_021c776c[i].b = src[i].b;
        data_021c776c[i].c = src[i].c;
    }
    data_021c7764.unk_28 = n;
}
