/* compiler: 1.2/sp2p3  */
/* func_0205cd9c from goldeneye-rogue-agent/src/auto/func_0205cd9c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02023ed0();
extern M2C_UNK data_020baaec;
void *func_0205cdac(void *arg0) {
    func_02023ed0();
    (*(M2C_UNK **) ((s8 *) (arg0) + (0))) = &data_020baaec;
    (*(s32 *) ((s8 *) (arg0) + (0xA4)))   = 0;
    (*(s32 *) ((s8 *) (arg0) + (0xD8)))   = 0x1000;
    (*(s32 *) ((s8 *) (arg0) + (0xDC)))   = 0x1000;
    (*(s32 *) ((s8 *) (arg0) + (0xE0)))   = 0x1000;
    (*(s32 *) ((s8 *) (arg0) + (0x10)))   = 0x1002;
    (*(s16 *) ((s8 *) (arg0) + (0xA8)))   = 0;
    (*(s16 *) ((s8 *) (arg0) + (0xAE)))   = 0;
    (*(s16 *) ((s8 *) (arg0) + (0xAC)))   = (s16) (*(s16 *) ((s8 *) (arg0) + (0xAE)));
    return arg0;
}
