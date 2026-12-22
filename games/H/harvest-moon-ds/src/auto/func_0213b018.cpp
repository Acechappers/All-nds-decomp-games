/* compiler: 1.2/base -proc arm946e -interworking */
#include "m2c.h"
struct H {
    u8 p[0x38];
    s32 n;
};
extern "C" {
extern void func_0213a1b0(void *, void *);
extern u8 *func_0213a1cc(void);
extern s32 func_0213a214(void *, void *, s32, s32);
extern s32 func_0213a608(void);
extern u8 *func_0213aadc(void *, s32, void *, s32, void *);
extern void func_02140968(void *, s32);
extern void func_021417d0(void *, s32, s32);
extern void func_02141868(void *, void *, s32);
extern void func_0213aedc(void);
extern H data_022c5ee8;
u8 *func_0213b018(void *file, void *heap, s32 add) {
    u8 *p = func_0213a1cc();
    if (p == 0) {
        if (func_0213a214(file, &data_022c5ee8, 0x3C, 0) != 0x3C) {
            return 0;
        }
        s32 total;
        s32 size;
        size  = data_022c5ee8.n * 4;
        total = size * 2 + 0x3C;
        if (heap == 0) {
            return 0;
        }
        p = func_0213aadc(heap, total + 0x20, (void *) func_0213aedc, add == 0 ? 0 : func_0213a608(), file);
        if (p == 0) {
            return 0;
        }
        {
            s32 got = func_0213a214(file, p, size + 0x3C, 0);
            if (got != size + 0x3C) {
                return 0;
            }
        }
        u8 *q = p + 0x3C;
        func_02141868(q, q + ((H *) p)->n * 4, size);
        func_021417d0(p + 0x3C, 0, size);
        func_02140968(p, total);
        if (add != 0) {
            func_0213a1b0(file, p);
        }
    }
    return p;
}
}
