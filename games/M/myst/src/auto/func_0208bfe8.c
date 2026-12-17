#include "m2c.h"
typedef struct {
    u16 a, b, c, d;
} Cal;
typedef struct {
    u8 pad[8];
    Cal cal;
    u8 pad2[0x28];
    u16 flags;
} TpWork;
extern TpWork data_02181da4;
void func_0208c23c(Cal *a, Cal *b);
s32 func_0208bfe8(Cal *out) {
    if (data_02181da4.flags & 1) {
        return 1;
    }
    *out = data_02181da4.cal;
    func_0208c23c(out, out);
    return 0;
}
