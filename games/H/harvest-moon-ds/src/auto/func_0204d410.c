/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "engine.h"
#include "m2c.h"

s32 func_020ca0d4(M2C_UNK);
s32 func_020ca11c(s32, s32);
void func_020ca164(M2C_UNK, s32);
void func_020ca1cc(void);
void func_020ca268(M2C_UNK);
void func_020ca2ec(M2C_UNK);

void func_0204d410(s32 arg0, s32 arg1) {
    u16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u16 *, 0x2488);
    if (arg1 == temp_r0) {
        return;
    }
    if (temp_r0 == 0x21) {
        func_020ca2ec(0);
    } else {
        func_020ca164(0, 0);
        func_020ca1cc();
    }
    M2C_FIELD(arg0, u16 *, 0x2488) = (u16) arg1;
    if (arg1 == 0x21) {
        func_020ca268(0);
        return;
    }
    func_020ca0d4(arg1);
    func_020ca11c(arg1, 0);
}
