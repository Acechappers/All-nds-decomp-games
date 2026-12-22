/* compiler: 1.2/sp2p3 */
#include "m2c.h"
void func_0214010c(s8 *);
void func_02140734(s8 *);
s32 func_0213c95c(s8 *);
void func_021407b8(s8 *);
void func_0213bce4(void);
void func_0213c8d8(s32);
void func_0213bab8(s8 *s) {
    s8 *c;
    s8 *a;
    s8 *b;
    s32 m;
    a = s + 0x498;
    b = s + 0x4AC;
    c = s + 0x494;
    for (;;) {
        func_0214010c(c);
        for (;;) {
            func_02140734(a);
            m = func_0213c95c(b);
            if (m == 0) {
                func_021407b8(a);
                break;
            }
            func_0213bce4();
            func_0213c8d8(m);
            func_021407b8(a);
        }
    }
}
