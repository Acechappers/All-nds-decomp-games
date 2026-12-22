/* compiler: 2.0/sp1p5  */
/* func_02036450 from battle-of-giants-dinosaurs/src/auto/func_02036450.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    u16 a[19];
} Buf;
extern u8 data_020c3b84;
extern u8 data_020c3bb4;
extern u8 data_020c3bdc;
extern u8 data_020c3bf4;
extern u8 data_020c3c04;
extern u8 data_020c3c0c;
extern u8 data_020c3c14;
extern u8 data_020c3c1c;
extern u8 data_020c3c24;
extern u8 data_020c3c28;
extern u8 data_020c3c2c;
extern u8 data_020c3c30;
extern u8 data_020c3c34;
extern u8 data_020c3c38;
extern u8 data_020c3c3c;
extern u8 data_020c3c40;
extern u8 data_020c3c44;
extern u8 data_020c3c48;
extern u8 data_020c3c4c;
extern u8 data_020c3c50;
extern u8 data_020c3c54;
extern void func_020127b4(Buf *, void *, s32);
extern void func_02012630(Buf *, Buf *, Buf *);
void func_02012850(Buf *dst, s32 n) {
    Buf tmp2;
    Buf tmp;

    switch (n) {
        case -64:
            func_020127b4(dst, &data_020c3b84, -20);
            return;
        case -53:
            func_020127b4(dst, &data_020c3bb4, -16);
            return;
        case -32:
            func_020127b4(dst, &data_020c3bdc, -10);
            return;
        case -16:
            func_020127b4(dst, &data_020c3bf4, -5);
            return;
        case -8:
            func_020127b4(dst, &data_020c3c04, -3);
            return;
        case -7:
            func_020127b4(dst, &data_020c3c0c, -3);
            return;
        case -6:
            func_020127b4(dst, &data_020c3c14, -2);
            return;
        case -5:
            func_020127b4(dst, &data_020c3c1c, -2);
            return;
        case -4:
            func_020127b4(dst, &data_020c3c24, -2);
            return;
        case -3:
            func_020127b4(dst, &data_020c3c28, -1);
            return;
        case -2:
            func_020127b4(dst, &data_020c3c2c, -1);
            return;
        case -1:
            func_020127b4(dst, &data_020c3c30, -1);
            return;
        case 0:
            func_020127b4(dst, &data_020c3c34, 0);
            return;
        case 1:
            func_020127b4(dst, &data_020c3c38, 0);
            return;
        case 2:
            func_020127b4(dst, &data_020c3c3c, 0);
            return;
        case 3:
            func_020127b4(dst, &data_020c3c40, 0);
            return;
        case 4:
            func_020127b4(dst, &data_020c3c44, 1);
            return;
        case 5:
            func_020127b4(dst, &data_020c3c48, 1);
            return;
        case 6:
            func_020127b4(dst, &data_020c3c4c, 1);
            return;
        case 7:
            func_020127b4(dst, &data_020c3c50, 2);
            return;
        case 8:
            func_020127b4(dst, &data_020c3c54, 2);
            return;
        default:
            func_02012850(&tmp2, ((s32) (n + ((u32) (n & 0x80000000) >> 31)) >> 1));
            func_02012630(dst, &tmp2, &tmp2);
            if (n & 1) {
                tmp = *dst;
                if (n > 0) {
                    func_020127b4(&tmp2, &data_020c3c38, 0);
                } else {
                    func_020127b4(&tmp2, &data_020c3c30, -1);
                }
                func_02012630(dst, &tmp, &tmp2);
            }
            return;
    }
}
