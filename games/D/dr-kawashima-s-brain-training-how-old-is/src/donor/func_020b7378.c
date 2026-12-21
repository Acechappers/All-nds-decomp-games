/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_ov009_0215ca54 from https://github.com/chasmlol/nintendogs-decomp src/overlays/ov009/func_ov009_0215ca54.c (license:
 * none), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
typedef struct {
    u32 base;
    s32 offset;
} Obj;
s32 func_020b7378(Obj *p) {
    return (s32) p + p->offset;
}
