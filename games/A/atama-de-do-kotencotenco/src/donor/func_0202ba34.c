/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02028674 from code-lyoko/src/donor/func_02028674.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
struct UnkStruct_020f5400 {
    void *volatile unk_00;
};
extern void func_0202ca38(struct UnkStruct_020f5400 *obj);
extern unsigned char data_02034fb4[];
extern unsigned char data_02034fd8[];
void *func_0202ba34(struct UnkStruct_020f5400 *obj) {
    obj->unk_00 = (void *) data_02034fd8;
    obj->unk_00 = (void *) data_02034fb4;
    func_0202ca38(obj);
    return obj;
}
