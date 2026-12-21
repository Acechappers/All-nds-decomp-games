/* compiler: 2.0/sp1p5  */
/* NNS_FndRecordStateForFrmHeap from blue-dragon-awakened-shadow/src/auto/NNS_FndRecordStateForFrmHeap.c (same code in another
 * game of this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void *func_02020d70(void *, M2C_UNK, M2C_UNK);
s32 func_02020f08(void *arg0, s32 arg1) {
    s32 temp_r4;
    void *temp_r0;

    temp_r4 = (*(s32 *) ((s8 *) (arg0) + (0x24)));
    temp_r0 = func_02020d70(arg0 + 0x24, 0x10, 4);
    if (temp_r0 == ((void *) 0)) {
        return 0;
    }
    (*(s32 *) ((s8 *) (temp_r0) + (0)))     = arg1;
    (*(s32 *) ((s8 *) (temp_r0) + (4)))     = temp_r4;
    (*(s32 *) ((s8 *) (temp_r0) + (8)))     = (s32) (*(s32 *) ((s8 *) (arg0) + (0x28)));
    (*(void **) ((s8 *) (temp_r0) + (0xC))) = (void *) (*(void **) ((s8 *) (arg0) + (0x2C)));
    (*(void **) ((s8 *) (arg0) + (0x2C)))   = temp_r0;
    return 1;
}
