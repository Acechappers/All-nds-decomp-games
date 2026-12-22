/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
typedef struct {
    void *vt;
    u8 body[0x48];
} F;
extern u8 data_0217c70c[];
extern u8 data_02190eb8[];
extern s32 data_0215909c[];
extern u8 data_022c3f8c[];
extern u8 data_022c438c[];
void func_020c7724(F *);
void func_020c7734(F *, void *);
void func_020c7850(F *, s32, void *);
void func_020c7864(F *, s32, s32);
void func_020c77ac(F *);
void func_02140988(void *, s32);
void func_0213e980(void *, s32, s32);
void func_0213e9d4(void *, s32, s32);
void func_0213eadc(void *, s32, s32);
void func_0213ec5c(void *, s32, s32);
void *func_0213e780(void);
void func_020a0f50(void *, s32);
void func_02099948(u8 *self) {
    F f;
    func_02140988(data_022c3f8c, 0x400);
    func_0213e980(data_022c3f8c, 0, 0x400);
    func_02140988(data_022c438c, 0x400);
    func_0213e9d4(data_022c438c, 0, 0x400);
    if (*(u8 *) (self + 0x1d88) == 1) {
        *(u16 *) 0x04000052 = 0x808;
    }
    *(u32 *) 0x04000010 = 0x1FF0000 & (*(s16 *) (self + 0x1d8a) << 16);
    func_02140988(self + 0x1dbe, 0x1000);
    func_0213eadc(self + 0x1dbe, 0, 0x1000);
    func_02140988(self + 0x2dbe, 0x600);
    func_0213ec5c(self + 0x2dbe, 0, 0x600);
    if (*(s16 *) (self + 0x1d8a) != 0x40) {
        return;
    }
    {
        u8 *name = data_02190eb8;
        f.vt     = data_0217c70c;
        func_020c7724(&f);
        func_020c7734(&f, name);
    }
    func_020c7864(&f, data_0215909c[0x50 / 4], 0);
    func_020c7850(&f, data_0215909c[0x54 / 4], func_0213e780());
    func_020a0f50(self + 0x2dbe, 5);
    f.vt = data_0217c70c;
    func_020c77ac(&f);
}
