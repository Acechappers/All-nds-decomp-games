#include "m2c.h"

M2C_UNK func_020304cc();                            /* extern */
extern void *data_021587c0;

s32 func_02030178(s32 arg0, s32 arg1) {
    M2C_FIELD(data_021587c0, s32 *, 0x38) = arg1;
    func_020304cc(arg0);
    return 1;
}
