/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 data_02048760[];
extern void func_0201f0d0(void);
u8 *func_0201d2fc(s32 i);
void *func_0201da30(s32 heap, s32 size, void *cb, void *ud, s32 x);
void func_0201f38c(u8 *p);

s32 func_0201f9e8(s32 heap) {
    s32 i;
    s32 sz;
    u8 *p = data_02048760;
    for (i = 0; i < 4; i++, p += 0x144) {
        u8 *info = func_0201d2fc(i);
        if (info != 0) {
            s32 k;
            u8 n;
            p[0x11C] = *info;
            k        = 0;
            if ((s32) *info > 0) {
                do {
                    p[0x11E + k] = info[k + 1];
                    k++;
                } while (k < *info);
            }
            if (heap != 0) {
                void *r;
                n  = p[0x11C];
                sz = n << 11;
                r  = func_0201da30(heap, sz, func_0201f0d0, p, 0);
                if (r == 0) {
                    return 0;
                }
                func_0201f38c(p);
                *(void **) (p + 0x124) = r;
                *(s32 *) (p + 0x128)   = sz;
            }
        }
    }
    return 1;
}
