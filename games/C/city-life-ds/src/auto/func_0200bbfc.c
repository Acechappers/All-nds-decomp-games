#include "engine.h"
#include "m2c.h"

M2C_UNK func_0200b9cc(void);
void func_0200bfd4(M2C_UNK);
void func_0200c230(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

extern M2C_UNK data_020e5c4c;

s32 func_0200bbfc(s32 arg0, s32 arg1) {
    if (func_0200b9cc() == 0) {
        return 1;
    }
    M2C_FIELD(&data_020e5c4c, volatile s32 *, 4) = 0;
    func_0200bfd4(0x03006000);
    do {

    } while (M2C_FIELD(&data_020e5c4c, volatile s32 *, 4) == 0);
    M2C_FIELD(&data_020e5c4c, volatile s32 *, 4) = 0;
    M2C_FIELD(&data_020e5c4c, volatile s32 *, 8) = 0;
    func_0200c230(0, 2, 0, 1);
    func_0200bfd4((u8) arg0 | 0x02006100);
    func_0200bfd4(0x01010000 | (u16) arg1);
    return 0;
}
