#include "m2c.h"

extern M2C_UNK data_020b01ea;

u8 func_0205a22c(void *arg0) {
    return (u8) (*((u8 *) ((s8 *) &data_020b01ea + (M2C_FIELD(arg0, u16 *, 0x38) * 0x78))) - M2C_FIELD(arg0, u8 *, 0x44));
}
