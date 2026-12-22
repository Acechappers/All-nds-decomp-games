#include "m2c.h"

M2C_UNK func_020032c8(); /* extern */
M2C_UNK func_0205b944();                         /* extern */
extern void *data_020b8ba0;

void func_02070ea8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
        return;
    }
    func_020032c8(0, 0xC0000, 0, 0x100000, 0x1000, 0x400000, 0x7FFF0, 0, arg0 + 0xD8);
    M2C_FIELD(arg0, s32 *, 0x100) = 0x20000;
    M2C_FIELD(arg0, s32 *, 0x110) = 0xFFF80010;
    func_0205b944(M2C_FIELD(data_020b8ba0, s32 *, 4));
}
