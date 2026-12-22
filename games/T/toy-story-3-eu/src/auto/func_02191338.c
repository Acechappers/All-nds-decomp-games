#include "m2c.h"

M2C_UNK func_020a1750();                            /* extern */
M2C_UNK func_02109a10(void *);                      /* extern */

void func_02191338(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1B4) != 0) {
        func_020a1750();
    }
    if (M2C_FIELD(arg0, s32 *, 0x1BC) != 0) {
        func_020a1750();
    }
    if (M2C_FIELD(arg0, s32 *, 0x394) != 0) {
        func_020a1750();
    }
    if (M2C_FIELD(arg0, s32 *, 0x39C) != 0) {
        func_020a1750();
    }
    if (M2C_FIELD(arg0, s32 *, 0x3A4) != 0) {
        func_020a1750();
    }
    func_02109a10(arg0 + 0x3A8);
    if (M2C_FIELD(arg0, s32 *, 0x3DC) != 0) {
        func_020a1750();
    }
    func_02109a10(arg0 + 0x3E0);
    func_02109a10(arg0 + 0x410);
    func_02109a10(arg0 + 0x440);
}
