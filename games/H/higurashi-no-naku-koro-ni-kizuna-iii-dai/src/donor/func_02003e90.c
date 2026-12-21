/* compiler: 2.0/sp1p5  */
/* OSi_GetUnusedThreadId from blue-dragon-awakened-shadow/src/auto/OSi_GetUnusedThreadId.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_020fc100;
s32 func_02003e90(void) {
    return (*(s32 *) ((s8 *) (&data_020fc100) + (0x20))) = (s32) ((*(s32 *) ((s8 *) (&data_020fc100) + (0x20))) + 1);
}
