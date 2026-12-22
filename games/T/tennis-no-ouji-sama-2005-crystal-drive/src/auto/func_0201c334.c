/* compiler: 1.2/sp2p3 */
/* func_0205a62c from madagascar/src/auto/func_0205a62c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0201c238(void *);
extern M2C_UNK func_020272d4(u8);
extern s32 func_020274c4();
void func_0201c334(void *arg0) {
    func_020272d4((*(u8 *) ((s8 *) (arg0) + (0x3C))));
    func_0201c238(arg0);
    (*(s32 *) ((s8 *) (arg0) + (0x30))) = func_020274c4();
    (*(s8 *) ((s8 *) (arg0) + (0x2C)))  = 1;
}
