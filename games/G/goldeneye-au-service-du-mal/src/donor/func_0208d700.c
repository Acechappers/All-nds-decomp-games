/* compiler: 1.2/sp2p3  */
/* func_0208d25c from goldeneye-rogue-agent/src/auto/func_0208d25c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0202410c();
extern M2C_UNK func_02032c04(void *);
extern M2C_UNK func_0208d084(void *);
extern M2C_UNK func_0208d2dc(void *);
extern M2C_UNK data_020baaec;
extern M2C_UNK data_020bd864;
void *func_0208d700(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_0202410c();
    (*(M2C_UNK **) ((s8 *) (arg0) + (0))) = &data_020baaec;
    (*(s32 *) ((s8 *) (arg0) + (0xA4)))   = 0;
    (*(s32 *) ((s8 *) (arg0) + (0xD8)))   = 0x1000;
    (*(s32 *) ((s8 *) (arg0) + (0xDC)))   = 0x1000;
    (*(s32 *) ((s8 *) (arg0) + (0xE0)))   = 0x1000;
    (*(s32 *) ((s8 *) (arg0) + (0x10)))   = 0x1002;
    (*(s16 *) ((s8 *) (arg0) + (0xA8)))   = 0;
    (*(s16 *) ((s8 *) (arg0) + (0xAE)))   = 0;
    (*(s16 *) ((s8 *) (arg0) + (0xAC)))   = (s16) (*(s16 *) ((s8 *) (arg0) + (0xAE)));
    (*(M2C_UNK **) ((s8 *) (arg0) + (0))) = &data_020bd864;
    func_02032c04(arg0 + 0xE4);
    func_02032c04(arg0 + 0x100);
    (*(s32 *) ((s8 *) (arg0) + (0x140))) = arg2;
    (*(s32 *) ((s8 *) (arg0) + (0x144))) = arg4;
    (*(s32 *) ((s8 *) (arg0) + (0x148))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x3C)))  = (s32) (*(s32 *) ((s8 *) (arg1) + (0)));
    (*(s32 *) ((s8 *) (arg0) + (0x40)))  = (s32) (*(s32 *) ((s8 *) (arg1) + (4)));
    (*(s32 *) ((s8 *) (arg0) + (0x44)))  = (s32) (*(s32 *) ((s8 *) (arg1) + (8)));
    (*(s32 *) ((s8 *) (arg0) + (0x11C))) = arg3;
    (*(s32 *) ((s8 *) (arg0) + (0x120))) = arg5;
    func_0208d2dc(arg0);
    (*(s32 *) ((s8 *) (arg0) + (0x13C))) = 0;
    func_0208d084(arg0);
    return arg0;
}
