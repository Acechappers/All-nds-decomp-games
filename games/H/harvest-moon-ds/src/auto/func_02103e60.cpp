#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual M2C_UNK v6();
};

extern "C" {
void func_02004b0c(M2C_UNK, M2C_UNK);
s32 func_020f3610(void *);
s32 func_020f3630(void *);
void func_020f38b4(void *, M2C_UNK);
void func_020f39e4(s32, s32);
void func_020f3a94(s32, s32);
u8 func_02100a8c(void);
u16 func_02100aa4(void);
void func_0212ee94(s32, s32, s32);

s32 func_02121114(...);                    /* extern */
extern s32 data_021c8c5c;

void func_02103e60(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_5;
    s32 temp_r4_6;
    s32 var_r1;
    s8 *temp_r4_4;

    ((VC0 *) (arg0))->v6();
    if (*(s16 *) ((s8 *) data_021c8c5c + (M2C_FIELD(arg0, s32 *, 4) - 0x34) * 0x18 + 0x5E70) == 2) {
        M2C_FIELD(arg0, s16 *, 0x88)                                                         = 0;
        *(s16 *) ((s8 *) data_021c8c5c + (M2C_FIELD(arg0, s32 *, 4) - 0x34) * 0x18 + 0x5E70) = 0;
    }
    if (arg2 != 0) {
        M2C_FIELD(arg0, u8 *, 8) = 0U;
        temp_r4                  = data_021c8c5c;
        if (M2C_FIELD(temp_r4, s32 *, 0x24) == 0x35) {
            M2C_FIELD((s8 *) func_020f3630((s8 *) arg0), s8 *, 4) = (s8) M2C_FIELD(temp_r4, s8 *, 0xFE0);
            if (((s32) M2C_FIELD((s8 *) func_020f3630((s8 *) arg0), s8 *, 4) > 0x39) &&
                ((s32) M2C_FIELD((s8 *) func_020f3630((s8 *) arg0), s8 *, 4) < 0x41)) {
                temp_r4_2                         = ((M2C_FIELD(arg0, s32 *, 4) - 0x34) * 0x18) + (data_021c8c5c + 0x5E64);
                M2C_FIELD(temp_r4_2, s16 *, 0x10) = (s16) func_02100a8c();
                temp_r4_3                         = ((M2C_FIELD(arg0, s32 *, 4) - 0x34) * 0x18) + (data_021c8c5c + 0x5E64);
                M2C_FIELD(temp_r4_3, u16 *, 0x12) = func_02100aa4();
            }
            M2C_FIELD(arg0, u8 *, 9) = 0U;
        }
        temp_r4_4 = (signed char *) (data_021c8c5c + 0xFDC);
        s8 tmpv   = M2C_FIELD((s8 *) func_020f3630((s8 *) arg0), s8 *, 4);
        if (tmpv == M2C_FIELD(temp_r4_4, s8 *, 4)) {
            if (((s32) M2C_FIELD((s8 *) func_020f3630((s8 *) arg0), s8 *, 4) > 0x39) &&
                ((s32) M2C_FIELD((s8 *) func_020f3630((s8 *) arg0), s8 *, 4) < 0x41)) {
                temp_r4_5 = ((M2C_FIELD(arg0, s32 *, 4) - 0x34) * 0x18) + (data_021c8c5c + 0x5E64);
                if (M2C_FIELD(temp_r4_5, u16 *, 0x10) == func_02100a8c()) {
                    temp_r4_6 = ((M2C_FIELD(arg0, s32 *, 4) - 0x34) * 0x18) + (data_021c8c5c + 0x5E64);
                    if (M2C_FIELD(temp_r4_6, u16 *, 0x12) == func_02100aa4()) {
                        M2C_FIELD(arg0, u8 *, 8) = 1U;
                        if (M2C_FIELD(arg0, u8 *, 9) != 0) {
                            func_0212ee94(0x35, arg0 + 0x20, 1);
                        } else {
                            func_020f38b4((s8 *) arg0, 1);
                            M2C_FIELD(arg0, s32 *, 0x18) = 0;
                            M2C_FIELD(arg0, s8 *, 0x1D)  = 2;
                            func_020f3a94(arg0, M2C_FIELD(arg0, s32 *, 0x3C));
                            func_020f39e4(arg0, (s32) M2C_FIELD((s8 *) func_020f3610((s8 *) arg0), s8 *, 5));
                        }
                    }
                }
            } else {
                M2C_FIELD(arg0, u8 *, 8) = 1U;
                if (M2C_FIELD(arg0, u8 *, 9) != 0) {
                    func_0212ee94(0x35, arg0 + 0x20, 1);
                } else {
                    func_020f38b4((s8 *) arg0, 1);
                    M2C_FIELD(arg0, s32 *, 0x18) = 0;
                    M2C_FIELD(arg0, s8 *, 0x1D)  = 2;
                    func_020f3a94(arg0, M2C_FIELD(arg0, s32 *, 0x3C));
                    func_020f39e4(arg0, (s32) M2C_FIELD((s8 *) func_020f3610((s8 *) arg0), s8 *, 5));
                }
            }
        }
        temp_r0 = func_02121114(M2C_FIELD(arg0, s32 *, 0x70), 0);
        if (temp_r0 != 0) {
            func_02103e60(arg0, temp_r0, 0);
            return;
        }
        goto block_25;
    }
    M2C_FIELD(arg0, u8 *, 9) = 0U;
    if (M2C_FIELD(arg1, s32 *, 4) == M2C_FIELD((s8 *) func_020f3630((s8 *) arg0), s8 *, 4)) {
        M2C_FIELD(arg0, u8 *, 9) = 1U;
        if (M2C_FIELD(arg0, u8 *, 8) != 0) {
            func_0212ee94(0x35, arg0 + 0x20, 0);
        } else {
            func_020f38b4((s8 *) arg0, 0);
            M2C_FIELD(arg0, s32 *, 0x18) = 0;
            M2C_FIELD(arg0, s8 *, 0x1D)  = 2;
            func_020f3a94(arg0, M2C_FIELD(arg0, s32 *, 0x3C));
            func_020f39e4(arg0, (s32) M2C_FIELD((s8 *) func_020f3610((s8 *) arg0), s8 *, 5));
        }
    }
block_25:
    var_r1 = ((M2C_FIELD(arg0, u8 *, 8) != 0) || (M2C_FIELD(arg0, u8 *, 9) != 0));
    func_02004b0c(arg0 + 0x10, var_r1);
}
}
