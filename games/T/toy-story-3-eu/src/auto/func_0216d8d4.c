#include "m2c.h"

s32 func_02023554(M2C_UNK);                         /* extern */
M2C_UNK func_020570c4(void *, s32);                 /* extern */
M2C_UNK func_0207e0f4(s32, void *, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_0210c358(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02114f00(void *, M2C_UNK, s32, M2C_UNK); /* extern */
extern void *data_021b05b4;

void func_0216d8d4(void *arg0, s32 arg1) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r1_2;
    void *temp_ip;
    void *temp_r0;
    void *temp_r1;

    temp_r0 = M2C_FIELD(arg0, void **, 0x14);
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0x80) & 2)) {
        if ((s32) M2C_FIELD(temp_r0, s32 *, 0x2A4) >= 0) {
            temp_r1 = M2C_FIELD(temp_r0, void **, 0xE4);
            if ((temp_r1 != NULL) && (temp_r1_2 = M2C_FIELD(temp_r1, s32 *, 0x1E0), (temp_r1_2 != 0xB)) &&
                (temp_r1_2 != 0xE)) {
                func_02114f00(temp_r0, 0xB, M2C_FIELD(arg0, s32 *, 0x54), 0);
            }
        } else if ((s32) M2C_FIELD(data_021b05b4, s32 *, 0x1FC) >= 2) {
            temp_r0_2                    = M2C_FIELD(arg0, s32 *, 0x9C) - arg1;
            M2C_FIELD(arg0, s32 *, 0x9C) = temp_r0_2;
            if (temp_r0_2 <= 0) {
                temp_r0_3 = func_02023554(0x238);
                if (temp_r0_3 != 0) {
                    temp_ip = M2C_FIELD(arg0, void **, 0x14);
                    func_0207e0f4(temp_r0_3, temp_ip + 0x40, M2C_FIELD(temp_ip, s32 *, 0xC), 0xFFF29758, 0, 0, 0, 0, 0);
                }
                M2C_FIELD(arg0, s32 *, 0x9C) = (s32) (M2C_FIELD(arg0, s32 *, 0x9C) + 0x3D090);
            }
        }
        func_020570c4(arg0, arg1);
        return;
    }
    func_0210c358(arg0, 1, 0, 0);
}
