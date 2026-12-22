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
extern u8 data_02034650;
extern u8 data_02034680;
extern u8 data_020346a8;
extern u8 data_020346c0;
extern u8 data_020346d0;
extern u8 data_020346d8;
extern u8 data_020346e0;
extern u8 data_020346e8;
extern u8 data_020346f0;
extern u8 data_020346f4;
extern u8 data_020346f8;
extern u8 data_020346fc;
extern u8 data_02034700;
extern u8 data_02034704;
extern u8 data_02034708;
extern u8 data_0203470c;
extern u8 data_02034710;
extern u8 data_02034714;
extern u8 data_02034718;
extern u8 data_0203471c;
extern u8 data_02034720;
extern void func_02015d64(Buf *, void *, s32);
extern void func_02015be0(Buf *, Buf *, Buf *);
void func_02015e00(Buf *dst, s32 n) {
    Buf tmp2;
    Buf tmp;

    switch (n) {
        case -64:
            func_02015d64(dst, &data_02034650, -20);
            return;
        case -53:
            func_02015d64(dst, &data_02034680, -16);
            return;
        case -32:
            func_02015d64(dst, &data_020346a8, -10);
            return;
        case -16:
            func_02015d64(dst, &data_020346c0, -5);
            return;
        case -8:
            func_02015d64(dst, &data_020346d0, -3);
            return;
        case -7:
            func_02015d64(dst, &data_020346d8, -3);
            return;
        case -6:
            func_02015d64(dst, &data_020346e0, -2);
            return;
        case -5:
            func_02015d64(dst, &data_020346e8, -2);
            return;
        case -4:
            func_02015d64(dst, &data_020346f0, -2);
            return;
        case -3:
            func_02015d64(dst, &data_020346f4, -1);
            return;
        case -2:
            func_02015d64(dst, &data_020346f8, -1);
            return;
        case -1:
            func_02015d64(dst, &data_020346fc, -1);
            return;
        case 0:
            func_02015d64(dst, &data_02034700, 0);
            return;
        case 1:
            func_02015d64(dst, &data_02034704, 0);
            return;
        case 2:
            func_02015d64(dst, &data_02034708, 0);
            return;
        case 3:
            func_02015d64(dst, &data_0203470c, 0);
            return;
        case 4:
            func_02015d64(dst, &data_02034710, 1);
            return;
        case 5:
            func_02015d64(dst, &data_02034714, 1);
            return;
        case 6:
            func_02015d64(dst, &data_02034718, 1);
            return;
        case 7:
            func_02015d64(dst, &data_0203471c, 2);
            return;
        case 8:
            func_02015d64(dst, &data_02034720, 2);
            return;
        default:
            func_02015e00(&tmp2, ((s32) (n + ((u32) (n & 0x80000000) >> 31)) >> 1));
            func_02015be0(dst, &tmp2, &tmp2);
            if (n & 1) {
                tmp = *dst;
                if (n > 0) {
                    func_02015d64(&tmp2, &data_02034704, 0);
                } else {
                    func_02015d64(&tmp2, &data_020346fc, -1);
                }
                func_02015be0(dst, &tmp, &tmp2);
            }
            return;
    }
}
