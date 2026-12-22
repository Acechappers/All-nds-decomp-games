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
s32 func_020417b4(struct E *dst) {
    s32 i;
    for (i = 0; i < data_021c7764.unk_28; i++) {
        dst[i].a = data_021c776c[i].a;
        dst[i].b = data_021c776c[i].b;
        dst[i].c = data_021c776c[i].c;
    }
    return data_021c7764.unk_28;
}
