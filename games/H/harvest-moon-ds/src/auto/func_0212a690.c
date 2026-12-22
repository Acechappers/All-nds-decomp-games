#include "m2c.h"
extern u8 *data_021c8c5c;
s32 func_0212a690(s32 v) {
    if (*(s16 *) (data_021c8c5c + 0x20) != 0x137) {
        return v;
    }
    if (v >= 0) {
        return v;
    }
    switch (*(s8 *) (data_021c8c5c + 0x22)) {
        case 0:
            return (s16) (v - 2);
        case 1:
            return (s16) (v + 1);
        case 2:
            return (s16) (v + 2);
        case 3:
            return (s16) (v / 2);
    }
    return v;
}
