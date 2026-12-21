#include "m2c.h"

M2C_UNK func_0202e8dc();                            /* extern */
void *func_0202e94c();                              /* extern */

void func_02024088(s32 arg0) {
    func_0202e8dc();
    M2C_FIELD(func_0202e94c(), s32 *, 4)    = (s32) (arg0 + 0x6C);
    M2C_FIELD(func_0202e94c(), s32 *, 8)    = (s32) (arg0 + 0x10C);
    M2C_FIELD(func_0202e94c(), s32 *, 0xC)  = (s32) (arg0 + 0x1E8);
    M2C_FIELD(func_0202e94c(), s32 *, 0x10) = (s32) (arg0 + 0x2FC);
}
