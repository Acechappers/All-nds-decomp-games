/* compiler: 1.2/sp2p3  */
/* func_0200f99c from goldeneye-rogue-agent/src/auto/func_0200f99c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02009838(M2C_UNK *, s32, s32, s32);
extern s32 data_020b9e4c;
extern s32 data_020b9e6c;
extern M2C_UNK data_020b9f58;
void func_0200f99c(void *arg0) {
    if (arg0 == ((void *) 0)) {
        func_02009838(&data_020b9f58, 0x146, data_020b9e6c, data_020b9e4c);
    }
    (*(s32 *) ((s8 *) (arg0) + (0)))    = 0;
    (*(s32 *) ((s8 *) (arg0) + (4)))    = (s32) (*(s32 *) ((s8 *) (arg0) + (0)));
    (*(s16 *) ((s8 *) (arg0) + (0x18))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (8)))    = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x10))) = 0xE;
    (*(s32 *) ((s8 *) (arg0) + (0xC)))  = 0;
}
