#include "m2c.h"

extern M2C_UNK data_020d630c;
extern M2C_UNK data_020d6354;

void func_02031d88(s8 arg0) {
    M2C_FIELD(&data_020d630c, s8 *, 8)                                            = arg0;
    *((u8 *) ((s8 *) &data_020d6354 + (M2C_FIELD(&data_020d630c, u8 *, 5) << 5))) = arg0;
}
