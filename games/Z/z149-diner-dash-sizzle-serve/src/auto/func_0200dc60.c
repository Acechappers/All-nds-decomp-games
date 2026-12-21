#include "m2c.h"

M2C_UNK func_020017d8(s32, s32, s32, u8, s32, s32); /* extern */
M2C_UNK func_02001828(s32);                         /* extern */
M2C_UNK func_02001994(s32, s32, s32, M2C_UNK);      /* extern */
M2C_UNK func_0200d8dc(void *, void *, s32);         /* extern */
M2C_UNK func_0200d9f8(void *, void *);              /* extern */
M2C_UNK func_0200da8c(void *, void *);              /* extern */
M2C_UNK func_0200de74(void *, void *);              /* extern */
M2C_UNK func_0200dea8(void *, void *);              /* extern */
void *func_02032d70(u8);                            /* extern */

void func_0200dc60(void *arg0) {
    M2C_UNK var_r3;
    s32 temp_r0_2;
    s32 var_r6;
    u8 temp_r0_3;
    void *temp_r0;

    temp_r0 = func_02032d70(M2C_FIELD(arg0, u8 *, 0xC));
    if (!(M2C_FIELD(temp_r0, u8 *, 1) & 0x10)) {
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    func_0200d8dc(arg0, temp_r0, var_r6);
    if (var_r6 != 0) {
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_r0_2 != 0) {
            if (M2C_FIELD(temp_r0, u8 *, 0) & 2) {
                func_020017d8(temp_r0_2, M2C_FIELD(temp_r0, s32 *, 0xC), M2C_FIELD(temp_r0, s32 *, 0x10),
                              M2C_FIELD(temp_r0, u8 *, 2), 8, 0);
                M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(temp_r0, u8 *, 2);
            }
            func_02001828(M2C_FIELD(arg0, s32 *, 0));
            if ((M2C_FIELD(temp_r0, u8 *, 1) & 1) == 1) {
                var_r3 = 1;
            } else {
                var_r3 = 0;
            }
            func_02001994(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(temp_r0, s32 *, 4), M2C_FIELD(temp_r0, s32 *, 8), var_r3);
            func_0200d9f8(arg0, temp_r0);
            if ((M2C_FIELD(temp_r0, s32 *, 0xC) == 4) && (M2C_FIELD(temp_r0, u8 *, 0) & 2)) {
                temp_r0_3 = M2C_FIELD(temp_r0, u8 *, 2);
                if (((u32) temp_r0_3 >= 0x25U) && ((u32) temp_r0_3 <= 0x2AU)) {
                    func_0200da8c(arg0, temp_r0);
                }
            }
            func_0200de74(arg0, temp_r0);
            func_0200dea8(arg0, temp_r0);
        }
    }
}
