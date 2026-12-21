#include "m2c.h"

M2C_UNK func_02033a70(s32);                         /* extern */
M2C_UNK func_02044d78(void *, M2C_UNK);             /* extern */
extern M2C_UNK data_020e712c;
extern M2C_UNK data_021cef76;

void func_0206fde4(void *arg0, void *arg1) {
    s32 temp_r1;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 4);
    if ((M2C_FIELD(temp_r0, u8 *, 4) != 0) && (arg1 != NULL)) {
        temp_r1 = M2C_FIELD(temp_r0, s32 *, 0x10);
        switch (temp_r1) {                          /* irregular */
            case 1:
                func_02044d78(temp_r0, 9);
                func_02033a70((*((u16 *) ((s8 *) &data_021cef76 + (M2C_FIELD(arg1, u8 *, 3) * 0xC))) * 0xC) +
                              M2C_FIELD(&data_020e712c, s32 *, 0x2B8));
                return;
            case 9:
                func_02033a70((*((u16 *) ((s8 *) &data_021cef76 + (M2C_FIELD(arg1, u8 *, 3) * 0xC))) * 0xC) +
                              M2C_FIELD(&data_020e712c, s32 *, 0x2B8));
                return;
        }
    }
}
