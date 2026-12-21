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
extern u8 data_020db618;
extern u8 data_020db648;
extern u8 data_020db670;
extern u8 data_020db688;
extern u8 data_020db698;
extern u8 data_020db6a0;
extern u8 data_020db6a8;
extern u8 data_020db6b0;
extern u8 data_020db6b8;
extern u8 data_020db6bc;
extern u8 data_020db6c0;
extern u8 data_020db6c4;
extern u8 data_020db6c8;
extern u8 data_020db6cc;
extern u8 data_020db6d0;
extern u8 data_020db6d4;
extern u8 data_020db6d8;
extern u8 data_020db6dc;
extern u8 data_020db6e0;
extern u8 data_020db6e4;
extern u8 data_020db6e8;
extern void func_020189c0(Buf *, void *, s32);
extern void func_0201883c(Buf *, Buf *, Buf *);
void func_02018a5c(Buf *dst, s32 n) {
    Buf tmp2;
    Buf tmp;

    switch (n) {
        case -64:
            func_020189c0(dst, &data_020db618, -20);
            return;
        case -53:
            func_020189c0(dst, &data_020db648, -16);
            return;
        case -32:
            func_020189c0(dst, &data_020db670, -10);
            return;
        case -16:
            func_020189c0(dst, &data_020db688, -5);
            return;
        case -8:
            func_020189c0(dst, &data_020db698, -3);
            return;
        case -7:
            func_020189c0(dst, &data_020db6a0, -3);
            return;
        case -6:
            func_020189c0(dst, &data_020db6a8, -2);
            return;
        case -5:
            func_020189c0(dst, &data_020db6b0, -2);
            return;
        case -4:
            func_020189c0(dst, &data_020db6b8, -2);
            return;
        case -3:
            func_020189c0(dst, &data_020db6bc, -1);
            return;
        case -2:
            func_020189c0(dst, &data_020db6c0, -1);
            return;
        case -1:
            func_020189c0(dst, &data_020db6c4, -1);
            return;
        case 0:
            func_020189c0(dst, &data_020db6c8, 0);
            return;
        case 1:
            func_020189c0(dst, &data_020db6cc, 0);
            return;
        case 2:
            func_020189c0(dst, &data_020db6d0, 0);
            return;
        case 3:
            func_020189c0(dst, &data_020db6d4, 0);
            return;
        case 4:
            func_020189c0(dst, &data_020db6d8, 1);
            return;
        case 5:
            func_020189c0(dst, &data_020db6dc, 1);
            return;
        case 6:
            func_020189c0(dst, &data_020db6e0, 1);
            return;
        case 7:
            func_020189c0(dst, &data_020db6e4, 2);
            return;
        case 8:
            func_020189c0(dst, &data_020db6e8, 2);
            return;
        default:
            func_02018a5c(&tmp2, ((s32) (n + ((u32) (n & 0x80000000) >> 31)) >> 1));
            func_0201883c(dst, &tmp2, &tmp2);
            if (n & 1) {
                tmp = *dst;
                if (n > 0) {
                    func_020189c0(&tmp2, &data_020db6cc, 0);
                } else {
                    func_020189c0(&tmp2, &data_020db6c4, -1);
                }
                func_0201883c(dst, &tmp, &tmp2);
            }
            return;
    }
}
