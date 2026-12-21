/* compiler: 1.2/sp2p3  */
/* func_02092648 from super-princess-peach/src/auto/func_02092648.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
void func_0208b6d4(void *arg0) {
    s32 var_r2;
    void *temp_r2;
    void *temp_r2_2;

    if ((s32) (*(s32 *) ((s8 *) (arg0) + (0x10))) > 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    if ((var_r2 ^ (*(s32 *) ((s8 *) (arg0) + (4)))) != 0) {
        temp_r2 = (*(void **) ((s8 *) (arg0) + (0x18)));
        (*(s32 *) ((s8 *) (arg0) + (0))) =
            (s32) ((*(s32 *) ((s8 *) (temp_r2) + (0xC))) + ((*(u16 *) ((s8 *) (temp_r2) + (2))) * 8));
    } else {
        temp_r2_2 = (*(void **) ((s8 *) (arg0) + (0x18)));
        (*(s32 *) ((s8 *) (arg0) + (0))) =
            (s32) (((*(s32 *) ((s8 *) (temp_r2_2) + (0xC))) + ((*(u16 *) ((s8 *) (temp_r2_2) + (0))) * 8)) - 8);
    }
    (*(s32 *) ((s8 *) (arg0) + (0xC))) = 0;
}
