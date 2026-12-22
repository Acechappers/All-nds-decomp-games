/* compiler: 1.2/b56 */
/* Imported from RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation (MIT, see THIRD_PARTY.md) */
#include "types.h"

extern u8 data_ov002_02102070[];
void func_ov002_02060640(void) {
    u8 *base = *(u8 **) data_ov002_02102070;
    s32 i;
    for (i = 0; i < 4; i++) {
        *(u8 *) (base + i + 322) = 0;
    }
}
