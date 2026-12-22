/* compiler: 1.2/b56 */
/* Imported from RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation (MIT, see THIRD_PARTY.md) */
#include "types.h"

extern u8 data_02042a68[];

void func_0200fbc0(u32 v) {
    ((u16 *) *(u32 *) (*(u32 *) (data_02042a68 + 0x10) + 0x154))[1] += v;
    if (((u16 *) *(u32 *) (*(u32 *) (data_02042a68 + 0x10) + 0x154))[1] > 50000) {
        ((u16 *) *(u32 *) (*(u32 *) (data_02042a68 + 0x10) + 0x154))[1] = 50000;
    }
}