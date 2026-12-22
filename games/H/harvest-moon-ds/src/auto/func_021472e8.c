#include "m2c.h"
typedef volatile unsigned int vu32;
typedef struct {
    u8 pad[0x1c];
    u32 src;
    u32 dst;
    u32 len;
} S;
typedef struct {
    u32 a;
    u32 ctrl;
    u32 page;
    u8 pad[0x14];
    u32 buf[128];
} P;
extern S data_022c8f00;
s32 func_02146f84(P *);
void func_02147010(u32, u32);
void func_021472e8(P *p) {
    S *s = &data_022c8f00;
    u32 page;
    u32 *buf;
    u32 i;
    u32 ctrl;
    u32 data;
    for (;;) {
        page = s->src & ~(0x200u - 1);
        if (page != s->src || ((u32) (buf = (u32 *) s->dst) & 3) || s->len < 0x200) {
            p->page = page;
            buf     = p->buf;
        }
        func_02147010(0xB7000000 | (page >> 8), page << 24);
        i                    = 0;
        *(vu32 *) 0x040001A4 = p->ctrl;
        do {
            ctrl = *(vu32 *) 0x040001A4;
            if (ctrl & 0x800000) {
                data = *(vu32 *) 0x04100010;
                if (i < 0x200 / 1) {
                    buf[i++] = data;
                }
            }
        } while (ctrl & 0x80000000);
        if ((u32) buf == s->dst) {

            data_022c8f00.src += 0x200;
            data_022c8f00.dst += 0x200;
            if ((data_022c8f00.len -= 0x200) == 0) {
                break;
            }
        } else {
            if (!func_02146f84(p)) {
                break;
            }
        }
    }
}
