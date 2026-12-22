#include "m2c.h"
typedef struct {
    void *vt;
    u8 rest[0x48];
} F;
extern void func_020c7724(F *);
extern void func_020c7734(F *, s32);
extern void func_020c77ac(F *);
extern void func_020c7850(F *, s32, s32);
extern void func_020c7864(F *, s32, s32);
extern s32 func_020c8b1c(s32);
extern void func_020c8b34(s32);
extern void func_020c8d08(s32, s32, s32, s32);
extern void func_0213eadc(s32, s32, s32);
extern void func_0213eb3c(s32, s32, s32);
extern void func_0213eddc(s32, s32, s32);
extern void func_0213ee3c(s32, s32, s32);
extern void func_02140988(s32, s32);
extern char data_0217c70c[];
extern u8 data_0217d7b8[];
void func_0200e44c(s32 a0, s32 a1, s32 a2) {
    F sp0;
    s32 t5;
    s32 buf;
    t5     = *(s32 *) (data_0217d7b8 + 0x18);
    sp0.vt = data_0217c70c;
    func_020c7724(&sp0);
    func_020c7734(&sp0, t5);
    buf = func_020c8b1c(0x6620);
    func_020c7864(&sp0, a0 * 0x6620, 0);
    func_020c7850(&sp0, 0x6620, buf);
    func_02140988(buf, 0x6620);
    func_020c8d08(buf + 0x600, a1 << 5, 0x20, a2);
    if (a2 != 0) {
        func_0213eadc(buf, 0, 0x600);
        func_0213eddc(buf + 0x620, 0, 0x6000);
    } else {
        func_0213eb3c(buf, 0, 0x600);
        func_0213ee3c(buf + 0x620, 0, 0x6000);
    }
    func_020c8b34(buf);
    sp0.vt = data_0217c70c;
    func_020c77ac(&sp0);
}
