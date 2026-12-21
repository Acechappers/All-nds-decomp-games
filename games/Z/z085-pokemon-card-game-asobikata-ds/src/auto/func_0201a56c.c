#include "engine.h"
#include "m2c.h"

M2C_UNK func_020bcd3c(void);
void func_020bcd50(M2C_UNK);

void func_0201a56c(s32 arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = 1;
        return;
    }
    temp_r0                      = func_020bcd3c();
    *(s32 *) 0x04000540          = 1;
    M2C_FIELD(arg0, s32 *, 0x10) = 1;
    func_020bcd50(temp_r0);
}
