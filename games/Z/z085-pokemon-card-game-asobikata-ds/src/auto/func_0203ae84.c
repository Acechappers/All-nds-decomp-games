#include "m2c.h"

M2C_UNK func_0203c504(s32);                         /* extern */
s32 func_0203cd44(s32);                             /* extern */

void func_0203ae84(void *arg0) {
    func_0203c504(M2C_FIELD(arg0, s32 *, 0x44));
    if (func_0203cd44(M2C_FIELD(arg0, s32 *, 0x44)) == 0) {
        M2C_FIELD(arg0, s32 *, 4) = 0xB;
    }
}
