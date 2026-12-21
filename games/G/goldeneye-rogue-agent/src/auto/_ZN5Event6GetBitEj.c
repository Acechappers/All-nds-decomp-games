#include "m2c.h"

extern s32 data_020dd71c;

s32 _ZN5Event6GetBitEj(s32 arg0) {
    return data_020dd71c & (1 << arg0);
}
