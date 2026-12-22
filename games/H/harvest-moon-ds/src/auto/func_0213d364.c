/* compiler: 1.2/sp2p3 */
#include "m2c.h"
typedef struct {
    u8 pad0[0x5C];
    u8 sub[0xB0];
    u32 f10c;
    u8 pad1[0x0C];
    u32 f11c;
    u8 f120;
    u8 pad2[3];
    s32 f124;
    s32 f128;
    s32 f12c;
    u8 pad3[0x14];
    s32 f144;
    u8 pad4[0x24];
} E;
extern void func_021387d0(void *, void *);
extern void func_02138864(void *, s32);
extern void func_02139e3c(void *);
extern void func_0213ca24(void *, s32);
extern void func_0213d288(s32);
extern void func_0214071c(void *);
extern void func_02144454(void *);
extern s32 data_022c5f24;
extern void *data_022c5f2c;
extern s8 data_022c5f30[];
extern s8 data_022c5f3c[];
extern s8 data_022c5f50[];
extern s8 data_022c60e0[];
extern s8 data_022c62e0[];
extern E data_022c6798[];
void func_0213d364(s32 arg0, s32 arg1) {
    s32 i, j;
    s8 *p;
    E *e;
    if (data_022c5f24 != 0) {
        func_0213d288(arg1);
        return;
    }
    data_022c5f24 = 1;
    func_02138864(data_022c5f30, 0);
    p = data_022c5f50;
    for (i = 0; i < 8; i++) {
        func_021387d0(data_022c5f30, p);
        p += 0x30;
    }
    func_0214071c(data_022c5f3c);
    e             = data_022c6798;
    data_022c5f2c = data_022c60e0;
    for (j = 0; j < 4; j++) {
        e->f10c &= ~1;
        func_02144454(e->sub - 0 + 0);
        func_02139e3c(e);
        e->f144 = j;
        e->f120 = 0;
        e->f128 = 0;
        e->f12c = 0;
        e->f11c = 0;
        e++;
    }
    func_0213d288(arg1);
    func_0213ca24(data_022c62e0, arg0);
}
