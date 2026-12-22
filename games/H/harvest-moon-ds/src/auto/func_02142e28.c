#include "m2c.h"
typedef struct {
    u8 pad[0x388];
    u32 mask;
} SH;
extern void *data_022c8ca8[];
s32 func_02141124(void);
void func_02141138(s32);
void func_02142e28(s32 i, void *cb) {
    SH *sh           = (SH *) 0x027FFC00;
    s32 e            = func_02141124();
    data_022c8ca8[i] = cb;
    if (cb != NULL) {
        sh->mask |= 1 << i;
    } else {
        sh->mask &= ~(1 << i);
    }
    func_02141138(e);
}
