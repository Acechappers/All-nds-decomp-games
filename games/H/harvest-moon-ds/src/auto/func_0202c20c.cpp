/* compiler: 2.0/sp1p5 -flag no-opt_lifetimes */
#include "m2c.h"
struct V {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual s8 *at(s32);
};
struct Buf {
    void *vt;
    s32 n;
    s8 *p;
    u8 pad[12];
};
extern "C" {
extern u8 data_021832ac[];
void func_0202e6b4(Buf *, s32);
void func_0202c13c(s32, s32, s32, s32, s32);
void func_02016140(Buf *);
void func_0202c20c(s32 a, s32 b, s32 x, s32 d, s8 *fmt, ...) {
    char *ap = (char *) ((u32) &fmt & ~3) + 4;
    while (*fmt != 0) {
        s8 c = *fmt++;
        if (c == '&') {
            s32 width = 0;
            s32 i;

            for (c = *fmt++; (u32) c >= '0' && (u32) c <= '9'; c = *fmt++) {
                width = width * 10 + (c - '0');
            }
            if (c == 'd') {
                Buf buf;
                s8 *s;
                s8 *q;
                s32 val = *(s32 *) ((ap += 4) - 4);
                buf.vt  = data_021832ac;
                func_0202e6b4(&buf, val);
                s = ((V *) &buf)->at(0);
                for (q = s; *q != 0; q++) {
                    width--;
                }
                for (i = 0; i < width; i++) {
                    func_0202c13c(a, b, x++, d, ' ');
                }
                while (*s) {
                    func_0202c13c(a, b, x++, d, *s++);
                }
                func_02016140(&buf);
            } else if (c == 'H') {
                s32 n = *(s32 *) ((ap += 4) - 4);
                for (i = 0; i < n; i++) {
                    func_0202c13c(a, b, x++, d, 'H');
                }
                for (; n < width; n++) {
                    func_0202c13c(a, b, x++, d, ' ');
                }
            }
        } else {
            func_0202c13c(a, b, x++, d, c);
        }
    }
}
}
