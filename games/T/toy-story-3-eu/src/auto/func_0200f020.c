/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0200ed40(s32);                         /* extern */
M2C_UNK func_0200ed88();                            /* extern */
M2C_UNK func_0200f5c4();                            /* extern */
M2C_UNK func_02019f48(M2C_UNK);                     /* extern */
M2C_UNK func_02019f78(M2C_UNK);                     /* extern */
extern M2C_UNK data_021a9d00;
extern M2C_UNK data_021aa340;

void func_0200f020(void) {
    M2C_UNK (*temp_r1)(s32);
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(&data_021aa340, void **, 0xC);
    if (temp_r4 == NULL) {
        return;
    }
    M2C_FIELD(temp_r4, s32 *, 0xC)  = (s32) (M2C_FIELD(temp_r4, s32 *, 0xC) + 0x200);
    M2C_FIELD(temp_r4, s32 *, 0x10) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x10) + 0x200);
    temp_r0                         = M2C_FIELD(temp_r4, s32 *, 0x14) - 0x200;
    M2C_FIELD(temp_r4, s32 *, 0x14) = temp_r0;
    if (temp_r0 != 0) {
        func_0200ed40(M2C_FIELD(temp_r4, s32 *, 0xC));
        return;
    }
    M2C_FIELD(M2C_FIELD(&data_021a9d00, void **, 0x50C), M2C_UNK(**)(s32), 4)(M2C_FIELD(&data_021a9d00, s32 *, 0x508));
    func_02019f48(0x80000);
    func_02019f78(0x80000);
    M2C_FIELD(&data_021aa340, void **, 0xC) = NULL;
    func_0200ed88();
    func_0200f5c4();
    temp_r1 = M2C_FIELD(temp_r4, M2C_UNK(**)(s32), 4);
    if (temp_r1 == NULL) {
        return;
    }
    temp_r1(M2C_FIELD(temp_r4, s32 *, 8));
}
