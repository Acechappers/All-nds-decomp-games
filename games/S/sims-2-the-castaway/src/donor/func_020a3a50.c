/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* G3D_UTIL_GetResource from https://github.com/Project-Holon/aletheia src/game/arm9/g3d_util.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct G3dUtilUnit {
    u16 resIdx;
    u16 resCount;
    u16 objIdx;
    u16 objCount;
} G3dUtilUnit;
typedef struct G3dUtil {
    void **res;
    u8 *resStat;
    u16 resCount;
    void **obj;
    u8 *objStat;
    u16 objCount;
    G3dUtilUnit unit[0x40];
    u16 heapID;
} G3dUtil;
extern void *func_020a3a50(G3dUtil *util, int i);
void *func_020a3a50(G3dUtil *util, int resIdx) {
    return util->res[resIdx];
}
