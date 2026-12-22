/* compiler: 1.2/sp2p3 */
#include "m2c.h"
typedef struct {
    s8 pad[0x2C];
    u8 used;
    s8 pad2[0x17];
} E;
extern E data_022c54e8[];
void func_021392c0(E *, s32);
void func_02139720(s32 a) {
    s32 i;
    for (i = 0; i < 16; i++) {
        E *e = &data_022c54e8[i];
        if (e->used) {
            func_021392c0(e, a);
        }
    }
}
