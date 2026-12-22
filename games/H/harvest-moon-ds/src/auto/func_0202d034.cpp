#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v6();
    virtual s8 *v7(s32);
};
struct Tile {
    u8 d[0x40];
};
extern "C" {
extern s8 *data_021518fc[];
void func_0214173c(s32, s8 *, s32);
void func_02141720(void *, void *, s32);
void func_021416cc(s32, s8 *, s32);
static inline s8 *row(s8 *a, s32 i) {
    s8 *p = ((V *) (a + 0xC))->v7(0);
    return p + i * sizeof(Tile);
}
void func_0202d034(s8 *a, s8 *dst, s32 mode) {
    s8 *base = data_021518fc[mode];
    s32 i;
    s32 n;
    switch (mode) {
        case 1:
        case 3:
            func_0214173c(0, dst + 0x100, 0x500);
            if (*(u8 *) (a + 0x5BC) == 0) {
                func_02141720(base + 0x100, ((V *) (a + 0xC))->v7(0), 0x40);
                for (i = 1; i < (n = *(u16 *) (a + 0x1A) - 1); i++) {
                    func_02141720(base + 0x140, row(a, i), 0x40);
                }
                func_02141720(base + 0x5C0, row(a, n), 0x40);
            } else {
                s32 len = ((V *) (a + 0xC))->v6() << 1;
                func_0214173c(0, ((V *) (a + 0xC))->v7(0), len);
                s8 *p = ((V *) (a + 0x5CC))->v7(0);
                func_02141720(base + 0x100, p, 0x40);
                p += 0x40;
                for (i = 0; i < *(u16 *) (a + 0x5BE) - 2; i++) {
                    func_02141720(base + 0x140, p, 0x40);
                    p += 0x40;
                }
                func_02141720(base + 0x5C0, p, 0x40);
            }
            break;
        case 6:
        case 8:
            func_0214173c(0, dst + 0x100, 0x500);
            if (*(u8 *) (a + 0x5BC) == 0) {
                func_02141720(base + 0x100, ((V *) (a + 0xC))->v7(0), 0x40);
                for (i = 1; i < (n = *(u16 *) (a + 0x1A) - 1); i += 2) {
                    func_02141720(base + 0x140, row(a, i), 0x40);
                    func_02141720(base + 0x180, row(a, (i + 1)), 0x40);
                }
                func_02141720(base + 0x5C0, row(a, n), 0x40);
            } else {
                s32 len = ((V *) (a + 0xC))->v6() << 1;
                func_0214173c(0, ((V *) (a + 0xC))->v7(0), len);
                s8 *p = ((V *) (a + 0x5CC))->v7(0);
                func_02141720(base + 0x100, p, 0x40);
                p += 0x40;
                for (i = 0; i < *(u16 *) (a + 0x5BE) - 2; i += 2) {
                    func_02141720(base + 0x140, p, 0x40);
                    func_02141720(base + 0x180, p + 0x40, 0x40);
                    p += 0x80;
                }
                func_02141720(base + 0x5C0, p, 0x40);
            }
            break;
        case 7:
            for (s32 j = 4; j < 0x18; j++) {
                func_021416cc(0, dst + (j * 0x40 + 0xE), 0x32);
            }
            func_02141720(base + 0x100, ((V *) (a + 0xC))->v7(0), 0x40);
            for (i = 1; i < (n = *(u16 *) (a + 0x1A) - 1); i++) {
                func_02141720(base + 0x140, row(a, i), 0x40);
            }
            func_02141720(base + 0x5C0, row(a, n), 0x40);
            break;
        case 2:
            for (s32 k = 8; k < 0x18; k++) {
                func_021416cc(0, (s8 *) (k * 0x40 + (u32) dst), 0x40);
            }
            func_02141720(base + 0x200, ((V *) (a + 0xC))->v7(0), 0x40);
            for (i = 1; i < (n = *(u16 *) (a + 0x1A) - 1); i++) {
                func_02141720(base + 0x240, row(a, i), 0x40);
            }
            func_02141720(base + 0x5C0, row(a, n), 0x40);
            break;
    }
}
}
