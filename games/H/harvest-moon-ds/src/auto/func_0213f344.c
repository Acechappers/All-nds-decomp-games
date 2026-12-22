#include "m2c.h"
extern s32 data_021c7300;
void func_02141478(s32, void *, void *, u32, s32, s32);
void func_02141720(void *, void *, u32);
void func_0213f344(void *src, u32 off, u32 size) {
    if (data_021c7300 != -1) {
        func_02141478(data_021c7300, src, (void *) (0x068A0000 + off), size, 0, 0);
        return;
    }
    func_02141720(src, (void *) (0x068A0000 + off), size);
}
