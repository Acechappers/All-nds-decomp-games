#include "m2c.h"

typedef struct {
    u16 a[19];
} Buf;

extern u8 data_020bb940;
extern u8 data_020bb970;
extern u8 data_020bb998;
extern u8 data_020bb9b0;
extern u8 data_020bb9c0;
extern u8 data_020bb9c8;
extern u8 data_020bb9d0;
extern u8 data_020bb9d8;
extern u8 data_020bb9e0;
extern u8 data_020bb9e4;
extern u8 data_020bb9e8;
extern u8 data_020bb9ec;
extern u8 data_020bb9f0;
extern u8 data_020bb9f4;
extern u8 data_020bb9f8;
extern u8 data_020bb9fc;
extern u8 data_020bba00;
extern u8 data_020bba04;
extern u8 data_020bba08;
extern u8 data_020bba0c;
extern u8 data_020bba10;

void func_020070d0(Buf *, void *, s32);
void func_02006f4c(Buf *, Buf *, Buf *);

void func_0200716c(Buf *dst, s32 n) {
    Buf tmp2;
    Buf tmp;

    switch (n) {
        case -64:
            func_020070d0(dst, &data_020bb940, -20);
            return;
        case -53:
            func_020070d0(dst, &data_020bb970, -16);
            return;
        case -32:
            func_020070d0(dst, &data_020bb998, -10);
            return;
        case -16:
            func_020070d0(dst, &data_020bb9b0, -5);
            return;
        case -8:
            func_020070d0(dst, &data_020bb9c0, -3);
            return;
        case -7:
            func_020070d0(dst, &data_020bb9c8, -3);
            return;
        case -6:
            func_020070d0(dst, &data_020bb9d0, -2);
            return;
        case -5:
            func_020070d0(dst, &data_020bb9d8, -2);
            return;
        case -4:
            func_020070d0(dst, &data_020bb9e0, -2);
            return;
        case -3:
            func_020070d0(dst, &data_020bb9e4, -1);
            return;
        case -2:
            func_020070d0(dst, &data_020bb9e8, -1);
            return;
        case -1:
            func_020070d0(dst, &data_020bb9ec, -1);
            return;
        case 0:
            func_020070d0(dst, &data_020bb9f0, 0);
            return;
        case 1:
            func_020070d0(dst, &data_020bb9f4, 0);
            return;
        case 2:
            func_020070d0(dst, &data_020bb9f8, 0);
            return;
        case 3:
            func_020070d0(dst, &data_020bb9fc, 0);
            return;
        case 4:
            func_020070d0(dst, &data_020bba00, 1);
            return;
        case 5:
            func_020070d0(dst, &data_020bba04, 1);
            return;
        case 6:
            func_020070d0(dst, &data_020bba08, 1);
            return;
        case 7:
            func_020070d0(dst, &data_020bba0c, 2);
            return;
        case 8:
            func_020070d0(dst, &data_020bba10, 2);
            return;
        default:
            func_0200716c(&tmp2, ((s32) (n + ((u32) (n & 0x80000000) >> 31)) >> 1));
            func_02006f4c(dst, &tmp2, &tmp2);
            if (n & 1) {
                tmp = *dst;
                if (n > 0) {
                    func_020070d0(&tmp2, &data_020bb9f4, 0);
                } else {
                    func_020070d0(&tmp2, &data_020bb9ec, -1);
                }
                func_02006f4c(dst, &tmp, &tmp2);
            }
            return;
    }
}
