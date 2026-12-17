/* compiler: 1.2/sp2p3  */
/* func_02013498 from goldeneye-rogue-agent/src/auto/func_02013498.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02013c14(M2C_UNK);
void func_02013498(void *arg0) {
    u16 temp_r2;

    temp_r2                          = *(u16 *) 0x04000204;
    (*(u16 *) ((s8 *) (arg0) + (0))) = temp_r2;
    *(u16 *) 0x04000204              = (temp_r2 & 0xFFE3) | 0xF;
    if (func_02013c14(1) != 0) {
        (*(s16 *) ((s8 *) (arg0) + (4))) = 0;
        (*(s16 *) ((s8 *) (arg0) + (2))) = 0;
    }
}
