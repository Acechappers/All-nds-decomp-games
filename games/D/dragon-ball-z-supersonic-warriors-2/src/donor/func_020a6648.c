/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* G3_MultTransMtx33 from https://github.com/Project-Holon/aletheia src/game/arm9/g3imm.c (license: none (MIT = tooling only)),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
typedef volatile u32 vu32;
typedef s32 fx32;
typedef struct VecFx32 {
    fx32 x, y, z;
} VecFx32;
typedef union MtxFx33 {
    struct {
        fx32 _00, _01, _02;
        fx32 _10, _11, _12;
        fx32 _20, _21, _22;
    };
    fx32 m[3][3];
    fx32 a[9];
} MtxFx33;
extern void func_020ab66c(const void *pSrc, void *pDest);
extern void func_020a6648(const MtxFx33 *mtx, const VecFx32 *trans);
void func_020a6648(const MtxFx33 *mtx, const VecFx32 *trans) {
    (*(vu32 *) 0x04000400) = 0x19;
    func_020ab66c(mtx, (void *) &(*(vu32 *) 0x04000400));
    (*(vu32 *) 0x04000400) = (u32) trans->x;
    (*(vu32 *) 0x04000400) = (u32) trans->y;
    (*(vu32 *) 0x04000400) = (u32) trans->z;
}
