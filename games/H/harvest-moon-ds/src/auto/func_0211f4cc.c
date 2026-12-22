#include "m2c.h"

typedef struct {
    u16 used : 1;
    u16 t : 2;
    u16 r : 13;
    u16 q;
} FL;
extern s32 data_021c8c5c;

s32 func_0211f4cc(s32 arg0) {
    s32 var_r3;
    s32 var_r3_2;
    FL *temp_r1;
    void *temp_r2;

    var_r3 = 0x41;
loop_1:
    temp_r2 = data_021c8c5c + 0x6170 + ((var_r3 - 0x41) * 8);
    if (M2C_FIELD(temp_r2, u8 *, 1) == 0xFF) {
        return 0;
    }
    if (((u32) (M2C_FIELD(temp_r2, u8 *, 0) << 0x18) >> 0x1E) != arg0) {
        return 0;
    }
    var_r3 += 1;
    if (var_r3 >= 0x48) {
        var_r3_2 = 3;
    loop_7:
        if (var_r3_2 != 0xF) {
            temp_r1 = (FL *) (data_021c8c5c + 0x61EC + ((var_r3_2 - 3) * 4));
            if (!temp_r1->used) {
                return 0;
            }
            if (temp_r1->t != arg0) {
                return 0;
            }
            goto block_12;
        }
    block_12:
        var_r3_2 += 1;
        if (var_r3_2 >= 0x10) {
            return 1;
        }
        goto loop_7;
    }
    goto loop_1;
}