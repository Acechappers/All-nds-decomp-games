#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual M2C_UNK v3();
};

class VC1 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual M2C_UNK v3();
};

extern "C" {

M2C_UNK func_02051a7c(s8 *, M2C_UNK);             /* extern */
M2C_UNK func_020c62fc(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 func_020c7660(M2C_UNK);                         /* extern */
M2C_UNK func_020ca11c(M2C_UNK, M2C_UNK);            /* extern */

s32 func_0204f048(s8 *arg0, M2C_UNK arg1) {
    if (func_020c7660(0) != 0) {
        return 0;
    }
    ((VC0 *) ((s8 *) (arg0) + 0x1E80))->v3();
    if (M2C_FIELD(arg0, s32 *, 0x1EBC) == 2) {
        func_020ca11c(0x6D, 2);
        func_020c62fc(7, 1, 0);
        M2C_FIELD(arg0, s8 *, 0x1F04) = 1;
        return 0;
    }
    ((VC1 *) ((s8 *) (arg0) + 0x1EC0))->v3();
    if (M2C_FIELD(arg0, s32 *, 0x1EFC) == 2) {
        func_020ca11c(0x6D, 2);
        func_020c62fc(7, 1, 0);
        M2C_FIELD(arg0, s8 *, 0x1F05) = 1;
        return 0;
    }
    func_02051a7c(arg0, arg1);
    return 0;
}
}
