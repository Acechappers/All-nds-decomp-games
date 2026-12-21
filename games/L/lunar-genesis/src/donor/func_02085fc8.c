/* compiler: 1.2/sp2p3  */
/* func_02036f9c from goldeneye-au-service-du-mal/src/donor/func_02036f9c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02087abc();
extern M2C_UNK func_02085640(s32, void *);
extern M2C_UNK data_0213f034;
void func_02085fc8(void *arg0) {
    void *temp_r1;

    if ((*(s32 *) ((s8 *) (arg0) + (8))) == 0) {
        return;
    }
    func_02087abc();
    temp_r1 = (*(void **) ((s8 *) (arg0) + (0xC)));
    if (temp_r1 != ((void *) 0)) {
        (*(s32 *) ((s8 *) (temp_r1) + (8))) = 0;
        return;
    }
    func_02085640(((*(s32 *) ((s8 *) (arg0) + (0x10))) * 0x1C) + (s32) &data_0213f034 + 0xC, arg0);
}
