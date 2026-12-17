/* compiler: 1.2/sp2p3  */
/* func_02098fa0 from goldeneye-rogue-agent/src/auto/func_02098fa0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02024428();
void func_02099430(void *arg0, s32 arg1, s32 arg2) {
    switch (arg1) {
        case 0x58BBDFD6:
            (*(s32 *) ((s8 *) (arg0) + (0x54))) = arg2;
            return;
        case 0x3D558EF:
            (*(s32 *) ((s8 *) (arg0) + (0x4C))) = arg2;
            if ((*(s32 *) ((s8 *) (arg0) + (0x4C))) != (*(s32 *) ((s8 *) (arg0) + (0x50)))) {
                return;
            }
            (*(M2C_UNK(**)(void *, s32))((s8 *) ((*(void **) ((s8 *) (arg0) + (0)))) + (0xC)))(
                arg0, (*(s32 *) ((s8 *) (arg0) + (0x54))));
            return;
        case 0x40CF6DC9:
            (*(s32 *) ((s8 *) (arg0) + (0x50))) = arg2;
            if ((*(s32 *) ((s8 *) (arg0) + (0x4C))) != (*(s32 *) ((s8 *) (arg0) + (0x50)))) {
                return;
            }
            (*(M2C_UNK(**)(void *, s32))((s8 *) ((*(void **) ((s8 *) (arg0) + (0)))) + (0xC)))(
                arg0, (*(s32 *) ((s8 *) (arg0) + (0x54))));
            return;
        default:
            func_02024428();
            return;
    }
}
