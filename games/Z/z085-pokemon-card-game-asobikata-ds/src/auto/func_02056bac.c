#include "engine.h"
#include "m2c.h"

M2C_UNK func_02052af4(void);
void func_02056a38(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02056bac(s32 arg0) {
    s32 temp_r2;

    func_02052af4();
    temp_r2 = M2C_FIELD(arg0, s32 *, 0xC);
    if (M2C_FIELD(arg0, s32 *, 0x10) == temp_r2) {
        return;
    }
    func_02056a38(arg0, 0, temp_r2);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
}
