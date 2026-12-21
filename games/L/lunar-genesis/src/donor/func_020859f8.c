/* compiler: 1.2/b56  */
/* func_020957ac from pokemon-dash/src/auto/func_020957ac.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
extern void *func_02085c34(void *, u32, s32);
s32 func_020859f8(u8 *arg0, s32 arg1) {
    s32 r5;
    s32 *r4;
    u8 *r0;

    r4 = (s32 *) (arg0 + 0x24);
    r5 = *r4;
    r0 = (u8 *) func_02085c34((void *) r4, 0x10, 4);
    if (r0 == ((void *) 0)) {
        return 0;
    }
    *(s32 *) r0         = arg1;
    *(s32 *) (r0 + 4)   = r5;
    *(s32 *) (r0 + 8)   = r4[1];
    *(s32 *) (r0 + 0xC) = r4[2];
    r4[2]               = (s32) r0;
    return 1;
}
