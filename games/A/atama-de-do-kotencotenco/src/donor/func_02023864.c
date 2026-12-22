/* compiler: 1.2/sp3  */
/* func_0205d1f8 from club-house-games/src/auto/func_0205d1f8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
extern s32 func_02021bf0(s32, s32, s32);
extern s32 func_02021ae8(s32, s32);
extern s32 func_020234c4(s32, s32, s32, s32, s32 *);
extern void func_02021be4(s32);
extern s32 func_02023670(s32, s32, s32, s32, s32 *);
extern void func_02021b8c(s32, s32, s32, s32);
extern void func_02021f3c(s32, s32);
extern void func_02021f14(s32, s32);
extern void func_02021ef8(s32, s32);
s32 func_02023864(s32 a0, s32 a1, s32 a2, s32 a3, u8 *a4, s32 a5) {
    s32 seq;
    s32 heap;
    s32 v4;
    s32 v8;
    seq = func_02021bf0(a0, a1, a3);
    if (seq == 0) {
        return 0;
    }
    heap = func_02021ae8(a1, seq);
    if (func_020234c4(a2, 6, heap, 0, &v8) != 0) {
        func_02021be4(seq);
        return 0;
    }
    if (func_02023670(a5, 1, heap, 0, &v4) != 0) {
        func_02021be4(seq);
        return 0;
    }
    func_02021b8c(seq, v4 + *(s32 *) (v4 + 0x18), 0, v8);
    func_02021f3c(a0, a4[6]);
    func_02021f14(a0, a4[7]);
    func_02021ef8(a0, a5);
    return 1;
}
