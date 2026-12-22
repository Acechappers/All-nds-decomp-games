#include "m2c.h"
typedef struct {
    s32 a, b;
    u8 p[4];
    u8 c, d, e, f[3];
    u16 x, y, z;
} E;
typedef struct {
    u8 p0[0xfe8];
    s16 q[0x7f];
    s16 used[0x7f];
    s32 t[1];
} S;
void func_020a2210(u8 *self, s32 a1, s32 a2, s32 a3) {
    s32 i;
    for (i = 0; i < 0x7C; i++) {
        if (((S *) self)->used[i] == 0) {
            if (a3 == 1) {
                ((E *) self)[i].x = 0xF8;
                ((E *) self)[i].y = 0x41F8;
                ((E *) self)[i].z = 0xB21E;
            } else {
                ((E *) self)[i].x = 0xF8;
                ((E *) self)[i].y = 0x41F8;
                ((E *) self)[i].z = 0x725A;
            }
            ((E *) self)[i].a     = a1;
            ((E *) self)[i].b     = a2;
            ((E *) self)[i].c     = 0;
            ((E *) self)[i].e     = 1;
            ((S *) self)->q[i]    = 0;
            ((S *) self)->t[i]    = 0;
            ((S *) self)->used[i] = 1;
            return;
        }
    }
}
