#include "m2c.h"
typedef struct {
    void *vt;
    u8 body[0x48];
} F;
extern u8 data_0217c70c[];
extern u8 data_02181068[];
extern u8 data_02194fe4[];
void func_020c7724(F *);
void func_020c7734(F *, void *);
void func_020c77ac(F *);
void func_020fab44(F *, u32, u32, void *);
void func_020fab20(F *, u32, u32, s32);
u8 *func_020c9224(u8);
u8 *func_020c9304(u8);
void func_020c9284(u8);
void func_02141720(void *, void *, u32);
void func_021361c4(s32 a, s32 idx, s32 c, s32 slot, u8 bank) {
    u32 hdr[3];
    F f;
    u32 size;
    u8 *src;
    u8 *dst;
    f.vt = data_0217c70c;
    func_020c7724(&f);
    f.vt = data_02181068;
    func_020c7734(&f, data_02194fe4);
    func_020fab44(&f, idx * 4 + 4, 0xC, hdr);
    size = hdr[1] - hdr[0];
    src  = func_020c9224(bank) + slot * 32;
    dst  = func_020c9304(bank) + slot * 32;
    func_020fab44(&f, hdr[0], size, src);
    func_02141720(src, dst, size);
    func_020c9284(bank);
    func_020fab20(&f, hdr[1], hdr[2] - hdr[1], c);
    f.vt = data_0217c70c;
    func_020c77ac(&f);
}
