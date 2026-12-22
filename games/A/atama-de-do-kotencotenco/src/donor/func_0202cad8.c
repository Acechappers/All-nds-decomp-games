/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0208e5b8 from blue-dragon-awakened-shadow/src/auto/func_0208e5b8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
struct UnkStruct_02003e90;
struct Vtbl {
    void (*func)(struct UnkStruct_02003e90 *);
};
struct UnkStruct_02003e90 {
    struct Vtbl *vtbl;
};
void func_0202cad8(struct UnkStruct_02003e90 *obj) {
    obj->vtbl->func(obj);
}
