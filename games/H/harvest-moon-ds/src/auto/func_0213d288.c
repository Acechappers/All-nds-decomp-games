/* compiler: 1.2/sp2p3 */
#include "m2c.h"
typedef struct {
    u8 pad[0x120];
    u8 n;
    u8 pad1;
    u8 name[6];
    s32 x;
    s32 size;
    u8 rest[0x3c];
} S;
extern S data_022c6798[];
u8 *func_0213a34c(s32);
s32 func_0213aadc(s32, s32, void *, void *, s32);
void func_0213cb98(void *);
void func_0213c82c(void);
s32 func_0213d288(s32 arg0) {
    s32 i;
    s32 j;
    u8 *p;
    s32 size;
    S *s;
    s32 r;
    s = data_022c6798;
    for (i = 0; i < 4; i++, s++) {
        p = func_0213a34c(i);
        if (p != 0) {
            s->n = p[0];
            for (j = 0; j < p[0]; j++) {
                s->name[j] = p[j + 1];
            }
            if (arg0 != 0) {
                size = s->n << 11;
                r    = func_0213aadc(arg0, size, func_0213c82c, s, 0);
                if (r == 0) {
                    return 0;
                }
                func_0213cb98(s);
                s->x    = r;
                s->size = size;
            }
        }
    }
    return 1;
}
