/* compiler: 1.2/sp2p3  */
/* func_0206a1a8 from children-of-mana/src/auto/func_0206a1a8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern void *data_0203c0f4;
void func_020291d4(void) {
    if ((*(s32 *) ((s8 *) ((*(void **) ((s8 *) (data_0203c0f4) + (0)))) + (0x14))) == 0) {
        *(s32 *) 0x04000440 = 0;
        *(s32 *) 0x04000448 = 1;
        *(s32 *) 0x04000440 = 1;
    } else {
        (*(s32 *) ((s8 *) (data_0203c0f4) + (0x10))) = 0;
        (*(s32 *) ((s8 *) (data_0203c0f4) + (0x2C))) = 0;
        (*(s32 *) ((s8 *) (data_0203c0f4) + (0x28))) = 0;
    }
    data_0203c0f4 = ((void *) 0);
}
