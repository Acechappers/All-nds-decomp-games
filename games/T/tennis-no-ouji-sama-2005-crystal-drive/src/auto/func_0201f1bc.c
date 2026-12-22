/* compiler: 1.2/b56 */
/* Imported from RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation (MIT, see THIRD_PARTY.md) */
#include "types.h"

extern u8 data_02047f14[];
extern u32 _ZN3IRQ7DisableEv(void);
extern void _ZN3IRQ7RestoreEj(u32 a0);
extern u32 func_02017784(u8 *a, u8 *b);
extern u32 func_0201779c(u32 a, u32 b);

u8 *func_0201f1bc(void) {
    u32 s = _ZN3IRQ7DisableEv();
    u8 *p = (u8 *) func_02017784(data_02047f14, 0);

    if (p != 0) {
        u32 q;

        func_0201779c((u32) data_02047f14, (u32) p);
        q = *(u32 *) (p + 8);
        *(u32 *) (q + 0x114) -= 1;
    }
    _ZN3IRQ7RestoreEj(s);
    return p;
}