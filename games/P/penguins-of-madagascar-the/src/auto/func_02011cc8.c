#include "m2c.h"

M2C_UNK func_0200a84c(s32);                         /* extern */
M2C_UNK func_0200a9c8(s32);                         /* extern */
M2C_UNK func_020134bc(s32);                         /* extern */
M2C_UNK func_020ffa8c(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK func_0201169c;

void *func_02011cc8(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (temp_r4 != 0) {
        func_0200a9c8(temp_r4 + 0x24);
        func_0200a9c8(temp_r4 + 0x18);
        func_0200a9c8(temp_r4 + 0xC);
        func_020134bc(temp_r4);
        func_0200a84c(temp_r4);
    }
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x58);
    if (temp_r4_2 != 0) {
        func_0200a9c8(temp_r4_2 + 0x24);
        func_0200a9c8(temp_r4_2 + 0x18);
        func_0200a9c8(temp_r4_2 + 0xC);
        func_020134bc(temp_r4_2);
        func_0200a84c(temp_r4_2);
    }
    func_0200a84c(M2C_FIELD(arg0, s32 *, 0x54));
    func_020ffa8c(arg0, 2, 0x24, &func_0201169c);
    return arg0;
}
