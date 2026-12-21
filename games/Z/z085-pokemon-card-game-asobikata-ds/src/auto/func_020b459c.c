#include "engine.h"
#include "m2c.h"

M2C_UNK func_020bcd3c(void);
void func_020bcd50(M2C_UNK);

extern void *data_020f20e0;

void func_020b459c(s32 arg0) {
    s32 temp_r0;

    temp_r0                                 = func_020bcd3c();
    M2C_FIELD(data_020f20e0, s32 *, 0x14E4) = arg0;
    func_020bcd50(temp_r0);
}
