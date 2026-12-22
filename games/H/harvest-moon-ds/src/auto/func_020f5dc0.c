#include "m2c.h"
typedef struct {
    u8 p0[0x14];
    u16 w14;
    u8 p16[2];
    s16 h18;
    s16 h1a;
    u8 p1c[0xC8];
    s32 *rows[3];
    u8 pf0[0x10];
    u8 *dst;
    u8 p104[0xEC];
    u8 b0d0;
} S;
extern void func_0214131c(s32, void *, void *, s32);
void func_020f5dc0(u8 *arg) {
    u8 *src;
    u8 *d;
    u8 *p;
    s32 i;
    s32 j;
    if (arg[0xD0] != 0) {
        ((volatile u32 *) 0x04000010)[0] = (*(s16 *) (arg + 0x18) & 0x1FF) | (0x01FF0000 & (*(s16 *) (arg + 0x1A) << 16));
        ((volatile u32 *) 0x04000010)[1] = (*(s16 *) (arg + 0x18) & 0x1FF) | (0x01FF0000 & (*(s16 *) (arg + 0x1A) << 16));
        ((volatile u32 *) 0x04000010)[2] = (*(s16 *) (arg + 0x18) & 0x1FF) | (0x01FF0000 & (*(s16 *) (arg + 0x1A) << 16));
    } else {
        ((volatile u32 *) 0x04001010)[0] = (*(s16 *) (arg + 0x18) & 0x1FF) | (0x01FF0000 & (*(s16 *) (arg + 0x1A) << 16));
        ((volatile u32 *) 0x04001010)[1] = (*(s16 *) (arg + 0x18) & 0x1FF) | (0x01FF0000 & (*(s16 *) (arg + 0x1A) << 16));
        ((volatile u32 *) 0x04001010)[2] = (*(s16 *) (arg + 0x18) & 0x1FF) | (0x01FF0000 & (*(s16 *) (arg + 0x1A) << 16));
    }
    d   = *(u8 **) (arg + 0x100);
    src = arg + 0x3F0;
    i   = 0;
    do {
        func_0214131c(3, src, d, 0x640);
        j = 0;
        src += 0x640;
        p = ((u8 **) (arg + 0xE4))[i] + 0x40;
        d += 0x800;
        do {
            j++;
            *(s32 *) d = *(s32 *) p;
            d += 0x40;
            p += *(u16 *) (arg + 0x14) * 2;
        } while (j < 0x19);
        i++;
        d += 0x1C0;
    } while (i < 3);
}
