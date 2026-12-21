#include "m2c.h"

typedef struct {
    u16 a[19];
} Buf;

extern u8 data_020afaa8;
extern u8 data_020afad8;
extern u8 data_020afb00;
extern u8 data_020afb18;
extern u8 data_020afb28;
extern u8 data_020afb30;
extern u8 data_020afb38;
extern u8 data_020afb40;
extern u8 data_020afb48;
extern u8 data_020afb4c;
extern u8 data_020afb50;
extern u8 data_020afb54;
extern u8 data_020afb58;
extern u8 data_020afb5c;
extern u8 data_020afb60;
extern u8 data_020afb64;
extern u8 data_020afb68;
extern u8 data_020afb6c;
extern u8 data_020afb70;
extern u8 data_020afb74;
extern u8 data_020afb78;

void func_02011f84(Buf *, void *, s32);
void func_02011e00(Buf *, Buf *, Buf *);

void func_02012020(Buf *dst, s32 n) {
    Buf tmp2;
    Buf tmp;

    switch (n) {
        case -64:
            func_02011f84(dst, &data_020afaa8, -20);
            return;
        case -53:
            func_02011f84(dst, &data_020afad8, -16);
            return;
        case -32:
            func_02011f84(dst, &data_020afb00, -10);
            return;
        case -16:
            func_02011f84(dst, &data_020afb18, -5);
            return;
        case -8:
            func_02011f84(dst, &data_020afb28, -3);
            return;
        case -7:
            func_02011f84(dst, &data_020afb30, -3);
            return;
        case -6:
            func_02011f84(dst, &data_020afb38, -2);
            return;
        case -5:
            func_02011f84(dst, &data_020afb40, -2);
            return;
        case -4:
            func_02011f84(dst, &data_020afb48, -2);
            return;
        case -3:
            func_02011f84(dst, &data_020afb4c, -1);
            return;
        case -2:
            func_02011f84(dst, &data_020afb50, -1);
            return;
        case -1:
            func_02011f84(dst, &data_020afb54, -1);
            return;
        case 0:
            func_02011f84(dst, &data_020afb58, 0);
            return;
        case 1:
            func_02011f84(dst, &data_020afb5c, 0);
            return;
        case 2:
            func_02011f84(dst, &data_020afb60, 0);
            return;
        case 3:
            func_02011f84(dst, &data_020afb64, 0);
            return;
        case 4:
            func_02011f84(dst, &data_020afb68, 1);
            return;
        case 5:
            func_02011f84(dst, &data_020afb6c, 1);
            return;
        case 6:
            func_02011f84(dst, &data_020afb70, 1);
            return;
        case 7:
            func_02011f84(dst, &data_020afb74, 2);
            return;
        case 8:
            func_02011f84(dst, &data_020afb78, 2);
            return;
        default:
            func_02012020(&tmp2, ((s32) (n + ((u32) (n & 0x80000000) >> 31)) >> 1));
            func_02011e00(dst, &tmp2, &tmp2);
            if (n & 1) {
                tmp = *dst;
                if (n > 0) {
                    func_02011f84(&tmp2, &data_020afb5c, 0);
                } else {
                    func_02011f84(&tmp2, &data_020afb54, -1);
                }
                func_02011e00(dst, &tmp, &tmp2);
            }
            return;
    }
}
