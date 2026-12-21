#include "engine.h"
#include "m2c.h"

u16 func_02023f48(void);
M2C_UNK func_020256c8(void);

s32 func_02012578(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return (s32) M2C_FIELD(arg0, u8 *, 0);
    }
    func_02023f48();
    if (M2C_FIELD(arg0, s32 *, 4) == func_020256c8()) {
        return 1;
    }
    return 0;
}
