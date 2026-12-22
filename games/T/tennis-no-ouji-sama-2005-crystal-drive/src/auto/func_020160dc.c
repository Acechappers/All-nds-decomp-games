#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_02042fa0;

s32 func_020160dc(s32 arg0) {
    return (0xC0 * arg0) + (s32) &data_02042fa0;
}
