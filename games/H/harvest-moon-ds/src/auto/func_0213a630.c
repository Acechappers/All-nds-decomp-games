/* compiler: 1.2/sp2p3 */
#include "m2c.h"
typedef struct {
    u8 p0[0x10];
    s32 off3;
    s32 size3;
    s32 off1;
    s32 size1;
    s32 off2;
    s32 size2;
    u8 p1[0x34 - 0x28];
    u8 file[0x80 - 0x34];
    void *h2;
    void *h3;
    void *h1;
} S;
extern s32 func_021448d0(void *, s32, s32);
extern s32 func_021448c0(void *, void *, s32);
extern void *func_0213aadc(void *, s32, void *, S *, s32);
extern void func_0213a1a4(void);
extern void func_0213a198(void);
extern void func_0213a18c(void);

s32 func_0213a630(S *s, void *heap, s32 flag) {
    s32 r;
    if (!func_021448d0(s->file, 0, 0)) {
        return 0;
    }
    if (func_021448c0(s->file, s, 0x30) != 0x30) {
        return 0;
    }
    if (heap != 0) {
        s->h1 = func_0213aadc(heap, s->size1, func_0213a1a4, s, 0);
        if (s->h1 == 0) {
            return 0;
        }
        if (!func_021448d0(s->file, s->off1, 0)) {
            return 0;
        }
        r = func_021448c0(s->file, s->h1, s->size1);
        if (r != s->size1) {
            return 0;
        }
        s->h2 = func_0213aadc(heap, s->size2, func_0213a198, s, 0);
        if (s->h2 == 0) {
            return 0;
        }
        if (!func_021448d0(s->file, s->off2, 0)) {
            return 0;
        }
        r = func_021448c0(s->file, s->h2, s->size2);
        if (r != s->size2) {
            return 0;
        }
        if (flag != 0 && s->size3 != 0) {
            s->h3 = func_0213aadc(heap, s->size3, func_0213a18c, s, 0);
            if (s->h3 == 0) {
                return 0;
            }
            if (!func_021448d0(s->file, s->off3, 0)) {
                return 0;
            }
            r = func_021448c0(s->file, s->h3, s->size3);
            if (r != s->size3) {
                return 0;
            }
        }
    }
    return 1;
}
