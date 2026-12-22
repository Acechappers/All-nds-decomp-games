/* compiler: 1.2/sp2p3 */
#include "m2c.h"
typedef struct {
    s32 pad[6];
    s32 f18;
} H;
extern s32 func_02139388(s32, s32, s32);
extern s32 func_02139264(s32, s32);
extern s32 func_0213b498(s32, s32, s32, s32, s32 *);
extern s32 func_0213b668(s32, s32, s32, s32, H **);
extern void func_0213937c(s32);
extern void func_02139320(s32, void *, s32, s32);
extern void func_021396ec(s32, s32);
extern void func_021396bc(s32, s32);
extern void func_02139670(s32, s32);
s32 func_0213b8b0(s32 a, s32 b, s32 c, s32 d, u8 *e, s32 f) {
    H *h;
    s32 x;
    s32 y;
    y = func_02139388(a, b, d);
    if (y == 0) {
        return 0;
    }
    b = func_02139264(b, y);
    if (func_0213b498(c, 6, b, 0, &x) != 0) {
        func_0213937c(y);
        return 0;
    }
    if (func_0213b668(f, 1, b, 0, &h) != 0) {
        func_0213937c(y);
        return 0;
    }
    func_02139320(y, (s8 *) h + h->f18, 0, x);
    func_021396ec(a, e[6]);
    func_021396bc(a, e[7]);
    func_02139670(a, f);
    return 1;
}
