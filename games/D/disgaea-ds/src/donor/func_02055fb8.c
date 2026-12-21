/* compiler: 2.0/sp1p5  */
/* OSi_UnlockAllMutex from blue-dragon-awakened-shadow/src/auto/OSi_UnlockAllMutex.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void *func_02055238(void *);
extern M2C_UNK func_0205589c();
void func_02055fb8(void *arg0) {
    void *temp_r0;

    if ((*(s32 *) ((s8 *) (arg0) + (0x88))) == 0) {
        return;
    }
    do {
        temp_r0                               = func_02055238(arg0 + 0x88);
        (*(s32 *) ((s8 *) (temp_r0) + (0xC))) = 0;
        (*(s32 *) ((s8 *) (temp_r0) + (8)))   = 0;
        func_0205589c();
    } while ((*(s32 *) ((s8 *) (arg0) + (0x88))) != 0);
}
