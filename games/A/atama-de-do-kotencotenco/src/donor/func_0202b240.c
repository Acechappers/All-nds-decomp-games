/* compiler: 1.2/sp3  */
/* func_020214bc from gakuen-alice-waku-waku-happy-friends/src/auto/func_020214bc.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
extern s32 func_0202b6f4(void *arg0);
extern void *func_0202b378(void *arg0);
extern void func_0202b398(void *arg0);
extern u8 data_0203c0f8[];
s32 func_0202b240(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *g;
    u8 *p;

    g = data_0203c0f8;
    if (func_0202b6f4(g) != 0) {
        return 0;
    }
    p                  = func_0202b378(g);
    *(s32 *) (p + 0)   = arg0;
    *(s32 *) (p + 4)   = arg2;
    *(s32 *) (p + 8)   = arg1;
    *(s32 *) (p + 0xC) = arg3;
    func_0202b398(g);
    *(s32 *) (g + 0x10) = *(s32 *) (g + 0x10) + *(s32 *) (p + 0xC);
    return 1;
}
