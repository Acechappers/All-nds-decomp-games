#include "m2c.h"

extern M2C_UNK data_0205e804;
extern M2C_UNK data_0205ea04;
extern M2C_UNK data_0205ee20;
extern M2C_UNK data_0205ef20;
extern M2C_UNK data_020607e0;
extern M2C_UNK data_020666e0;
extern M2C_UNK data_020acdd8;

void func_0201a548(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0:
            M2C_FIELD(&data_020acdd8, M2C_UNK **, 0xC)  = &data_020607e0;
            M2C_FIELD(&data_020acdd8, M2C_UNK **, 0x2C) = &data_0205e804;
            M2C_FIELD(&data_020acdd8, s32 *, 0x28)      = 0x100;
            M2C_FIELD(&data_020acdd8, M2C_UNK **, 0x24) = &data_0205ee20;
            M2C_FIELD(&data_020acdd8, s32 *, 4)         = 0x10;
            return;
        case 1:
            M2C_FIELD(&data_020acdd8, M2C_UNK **, 0xC)  = &data_020666e0;
            M2C_FIELD(&data_020acdd8, M2C_UNK **, 0x2C) = &data_0205ea04;
            M2C_FIELD(&data_020acdd8, s32 *, 0x28)      = 0x100;
            M2C_FIELD(&data_020acdd8, M2C_UNK **, 0x24) = &data_0205ef20;
            M2C_FIELD(&data_020acdd8, s32 *, 4)         = 0x10;
            return;
    }
}
