/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02121958(s32);                         /* extern */
M2C_UNK func_021219a0();                            /* extern */
M2C_UNK func_021221f4();                            /* extern */
M2C_UNK func_0212cc94(M2C_UNK);                     /* extern */
M2C_UNK func_0212ccc4(M2C_UNK);                     /* extern */
extern M2C_UNK data_02191660;
extern M2C_UNK data_02191ca0;

void func_02121c38(void) {
    M2C_UNK (*temp_r1)(s32);
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(&data_02191ca0, void **, 0xC);
    if (temp_r4 == NULL) {
        return;
    }
    M2C_FIELD(temp_r4, s32 *, 0xC)  = (s32) (M2C_FIELD(temp_r4, s32 *, 0xC) + 0x200);
    M2C_FIELD(temp_r4, s32 *, 0x10) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x10) + 0x200);
    temp_r0                         = M2C_FIELD(temp_r4, s32 *, 0x14) - 0x200;
    M2C_FIELD(temp_r4, s32 *, 0x14) = temp_r0;
    if (temp_r0 != 0) {
        func_02121958(M2C_FIELD(temp_r4, s32 *, 0xC));
        return;
    }
    M2C_FIELD(M2C_FIELD(&data_02191660, void **, 0x50C), M2C_UNK(**)(s32), 4)(M2C_FIELD(&data_02191660, s32 *, 0x508));
    func_0212cc94(0x80000);
    func_0212ccc4(0x80000);
    M2C_FIELD(&data_02191ca0, void **, 0xC) = NULL;
    func_021219a0();
    func_021221f4();
    temp_r1 = M2C_FIELD(temp_r4, M2C_UNK(**)(s32), 4);
    if (temp_r1 == NULL) {
        return;
    }
    temp_r1(M2C_FIELD(temp_r4, s32 *, 8));
}
