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
extern u8 data_020bce8c;
extern u8 data_020bcebc;
extern u8 data_020bcee4;
extern u8 data_020bcefc;
extern u8 data_020bcf0c;
extern u8 data_020bcf14;
extern u8 data_020bcf1c;
extern u8 data_020bcf24;
extern u8 data_020bcf2c;
extern u8 data_020bcf30;
extern u8 data_020bcf34;
extern u8 data_020bcf38;
extern u8 data_020bcf3c;
extern u8 data_020bcf40;
extern u8 data_020bcf44;
extern u8 data_020bcf48;
extern u8 data_020bcf4c;
extern u8 data_020bcf50;
extern u8 data_020bcf54;
extern u8 data_020bcf58;
extern u8 data_020bcf5c;
extern void func_020839f4(Buf *, void *, s32);
extern void func_02083870(Buf *, Buf *, Buf *);
void func_02083a90(Buf *dst, s32 n) {
    Buf tmp2;
    Buf tmp;

    switch (n) {
        case -64:
            func_020839f4(dst, &data_020bce8c, -20);
            return;
        case -53:
            func_020839f4(dst, &data_020bcebc, -16);
            return;
        case -32:
            func_020839f4(dst, &data_020bcee4, -10);
            return;
        case -16:
            func_020839f4(dst, &data_020bcefc, -5);
            return;
        case -8:
            func_020839f4(dst, &data_020bcf0c, -3);
            return;
        case -7:
            func_020839f4(dst, &data_020bcf14, -3);
            return;
        case -6:
            func_020839f4(dst, &data_020bcf1c, -2);
            return;
        case -5:
            func_020839f4(dst, &data_020bcf24, -2);
            return;
        case -4:
            func_020839f4(dst, &data_020bcf2c, -2);
            return;
        case -3:
            func_020839f4(dst, &data_020bcf30, -1);
            return;
        case -2:
            func_020839f4(dst, &data_020bcf34, -1);
            return;
        case -1:
            func_020839f4(dst, &data_020bcf38, -1);
            return;
        case 0:
            func_020839f4(dst, &data_020bcf3c, 0);
            return;
        case 1:
            func_020839f4(dst, &data_020bcf40, 0);
            return;
        case 2:
            func_020839f4(dst, &data_020bcf44, 0);
            return;
        case 3:
            func_020839f4(dst, &data_020bcf48, 0);
            return;
        case 4:
            func_020839f4(dst, &data_020bcf4c, 1);
            return;
        case 5:
            func_020839f4(dst, &data_020bcf50, 1);
            return;
        case 6:
            func_020839f4(dst, &data_020bcf54, 1);
            return;
        case 7:
            func_020839f4(dst, &data_020bcf58, 2);
            return;
        case 8:
            func_020839f4(dst, &data_020bcf5c, 2);
            return;
        default:
            func_02083a90(&tmp2, ((s32) (n + ((u32) (n & 0x80000000) >> 31)) >> 1));
            func_02083870(dst, &tmp2, &tmp2);
            if (n & 1) {
                tmp = *dst;
                if (n > 0) {
                    func_020839f4(&tmp2, &data_020bcf40, 0);
                } else {
                    func_020839f4(&tmp2, &data_020bcf38, -1);
                }
                func_02083870(dst, &tmp, &tmp2);
            }
            return;
    }
}
