#include "m2c.h"

M2C_UNK func_02049724();                   /* extern */
M2C_UNK func_0204a0e0();              /* extern */
M2C_UNK func_0204b828(); /* extern */
extern M2C_UNK data_0209cf78;

void func_02049b84(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x58) == 0) {
        func_02049724(&data_0209cf78);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    func_0204b828(M2C_FIELD(arg0, s32 *, 0x34), 0x100, arg1, 0x100);
    func_0204a0e0(arg0, arg0 + 0x30);
}
