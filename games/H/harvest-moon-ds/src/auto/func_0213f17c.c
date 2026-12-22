#include "m2c.h"
extern s32 data_021c7300;
extern struct {
    s32 a;
    s32 b;
    s32 c;
} data_022c6d68;
void func_02141478(s32, void *, void *, u32, s32, s32);
void func_02141720(void *, void *, u32);
void func_0213f17c(void *src, s32 off, u32 size) {
    void *dst = (void *) (data_022c6d68.b + off - data_022c6d68.c);
    if (data_021c7300 != -1) {
        func_02141478(data_021c7300, src, dst, size, 0, 0);
        return;
    }
    func_02141720(src, dst, size);
}
