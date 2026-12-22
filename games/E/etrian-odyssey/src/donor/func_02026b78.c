/* compiler: 2.0/sp1p5  */
/* NNS_G3dGetTex from blue-dragon-awakened-shadow/src/auto/NNS_G3dGetTex.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
void *func_02026b78(void *arg0) {
    void *temp_r3;
    void *var_r0;

    temp_r3 = arg0 + (*(u16 *) ((s8 *) (arg0) + (0xC)));
    if ((*(u16 *) ((s8 *) (arg0) + (0xE))) == 1) {
        if ((*(s32 *) ((s8 *) (arg0) + (0))) == 0x30585442) {
            var_r0 = arg0 + (*(s32 *) ((s8 *) (temp_r3) + (0)));
        } else {
            var_r0 = ((void *) 0);
        }
        return var_r0;
    }
    return arg0 + (*(s32 *) ((s8 *) (temp_r3) + (4)));
}
