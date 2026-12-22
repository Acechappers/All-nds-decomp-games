#include "m2c.h"

M2C_UNK func_02040104(s32, void *);                 /* extern */
M2C_UNK func_020401a8(s32, void *);                 /* extern */
extern s32 data_02183658;

void func_0203f21c(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        func_02040104(data_02183658, arg0);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
        return;
    }
    func_020401a8(data_02183658, arg0);
}
