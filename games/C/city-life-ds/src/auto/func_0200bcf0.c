#include "m2c.h"
typedef struct {
    u16 done;
    u16 unk;
    u16 *buffer;
} RegA;
typedef struct {
    u8 pad[0x1c];
    void *cb;
    void *arg;
} PmSt;
extern RegA data_020e5c8c[5];
extern PmSt data_020e5c4c;
s32 func_0200b9cc(void);
void func_0200bfd4(u32 d);
u32 func_0200bcf0(u32 reg, u16 *buffer, void *callback, void *arg) {
    if (!func_0200b9cc()) {
        return 1;
    }
    data_020e5c4c.cb          = callback;
    data_020e5c4c.arg         = arg;
    data_020e5c8c[reg].done   = 0;
    data_020e5c8c[reg].buffer = buffer;
    func_0200bfd4(0x03006500 | (reg & 0xff));
    return 0;
}
