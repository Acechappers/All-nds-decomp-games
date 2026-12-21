/* compiler: 2.0/sp1p5  */
/* func_02036938 from mysims/src/auto/func_02036938.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020023b8();
extern M2C_UNK data_020b6ea0;
void *func_02000cb0(void *arg0) {
    func_020023b8();
    (*(M2C_UNK **) ((s8 *) (arg0) + (0))) = &data_020b6ea0;
    (*(s32 *) ((s8 *) (arg0) + (0x20)))   = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x24)))   = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x28)))   = 0;
    return arg0;
}
