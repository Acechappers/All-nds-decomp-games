#include "m2c.h"

M2C_UNK func_02047250(void *);                      /* extern */
void *func_02096604(M2C_UNK *);                     /* extern */
s32 func_02096cb0(M2C_UNK *);                       /* extern */
extern M2C_UNK data_0213f114;

s32 func_02047374(void *arg0, s32 arg1, s32 arg2) {
    switch (arg1) {                                 /* irregular */
        case 24:
            break;
        case 4:
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(func_02096604(&data_0213f114), u8 *, 5);
            func_02047250(arg0);
            break;
        case 26:
            if ((arg2 == 0x415) && (M2C_FIELD(arg0, u8 *, 0x2B) != 0) && (func_02096cb0(&data_0213f114) != 0)) {
                M2C_FIELD(arg0, s8 *, 0x2C) = 1;
                M2C_FIELD(arg0, u8 *, 0x2B) = 0U;
            }
            break;
    }
    return 0;
}
