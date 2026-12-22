/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
extern s32 data_021c7300;
void func_0214131c(s32, void *, void *, u32);
void func_02141720(void *, void *, u32);
void func_0213ea2c(void *src, u32 off, u32 size) {
    u8 *base = (u8 *) 0x06400000;
    if (data_021c7300 != -1 && size > 0x30) {
        func_0214131c(data_021c7300, src, base + off, size);
        return;
    }
    func_02141720(src, base + off, size);
}
