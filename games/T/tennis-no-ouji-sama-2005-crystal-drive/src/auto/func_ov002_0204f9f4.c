/* compiler: 1.2/b56 */
/* Imported from RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation (MIT, see THIRD_PARTY.md) */
#include "types.h"

extern s32 func_ov002_0204f8d8(s32 a0);

s32 func_ov002_0204f9f4(u8 *a0) {
    switch (*(u32 *) (a0 + 0xcc)) {
        case 0x14:
        case 0x17:
        case 0x18:
        case 0x13d:
        case 0x13e:
            return 0;
        case 0x51:
        case 0x52:
        case 0x116:
        case 0x117:
        case 0x118:
        case 0x146:
        case 0x147:
            return 1;
    }
    if (*(s32 *) (a0 + 0xb8) & 0x4408) {
        return 1;
    }
    return func_ov002_0204f8d8(*(s32 *) (a0 + 0xb8)) == 1;
}
