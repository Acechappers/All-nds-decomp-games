/* compiler: 1.2/sp2p3 */
#include "m2c.h"
typedef struct {
    s32 a, b;
} P;
s32 func_0213a214(s32, s8 *, s32, s32);
void func_0213a1f4(P *);
s32 func_021446c4(s8 *, P);
s32 func_0213a2c0(s32);
s32 func_0213bbdc(s8 *s, s32 f) {
    P p;
    if (func_0213a214(f, s + 0xA4, 0x40, 0) != 0x40) {
        return 0;
    }
    func_0213a1f4(&p);
    if (func_021446c4(s + 0x5C, p) == 0) {
        return 0;
    }
    *(s32 *) (s + 0xA0) = func_0213a2c0(f);
    return 1;
}
