#include "m2c.h"
extern s32 func_0203351c(s32 *, void *, void *);
extern s32 func_020d34d8(void *, s32);
extern s32 func_020ebab8(void *, s32);
extern s32 func_0211f7a0(s32);
extern s32 func_0212b308(void *, s32);
extern char data_021946d0[];
extern char data_021946d4[];
extern char data_021946d8[];
extern char data_021946dc[];
typedef enum E {
    E0,
    EM = 0x1000
} E;
s32 func_02121370(s8 *a, E id) {
    if (id == 0) {
        return (s32) (a + 0x5CC);
    }
    {
        s32 sp4 = id;
        if (func_0203351c(&sp4, data_021946d0, data_021946d4) != 0) {
            return ((s32 *) (a + 0x323C))[id];
        }
    }
    if (id < 0x37) {
        if (id == 0x34) {
            return (s32) (a + 0x394);
        }
        if (id == 0x35) {
            return (s32) (a + 0x440);
        }
        if (id == 0x36) {
            return (s32) (a + 0x51C);
        }
    } else if (id < 0x53) {
        return func_020d34d8(a + 0x35C4, id - 0x37);
    } else {
        s32 sp0 = id;
        if (func_0203351c(&sp0, data_021946d8, data_021946dc) != 0) {
            if (func_0211f7a0(id) != 0) {
                return ((s32 *) (a + 0x3310))[id - 0x53];
            }
            return ((s32 *) (a + 0x3470))[id - 0xA7];
        }
        if (id < 0xB3) {
            if (id == 0xAF) {
                return (s32) (a + 0x35F0);
            }
            return func_0212b308(a + 0x35E8, id);
        }
        if (id < 0xC3) {
            return func_020ebab8(a + 0x3670, id);
        }
    }
    return 0;
}
