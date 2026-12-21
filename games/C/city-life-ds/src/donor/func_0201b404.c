/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* NNS_G3dLocalOriginToScrPos from https://github.com/RushRE/SonicRushAdventure-Decomp lib/NitroSystem/src/g3d/util.c (license:
 * none), reused by tools/donor_match.py */
typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed short int s16;
typedef signed long s32;
typedef signed long long int s64;
typedef s32 fx32;
typedef s64 fx64c;
typedef s16 fx16;
typedef struct {
    fx32 x;
    fx32 y;
    fx32 z;
} VecFx32;
static inline fx32 FX32_CAST(s64 res) {
    return (fx32) res;
}
static inline fx32 FX_Mul32x64cInline(fx32 v32, fx64c v64c) {
    fx64c tmp = v64c * v32 + 0x80000000LL;
    return FX32_CAST(tmp >> 32);
}
extern int func_02003f40(VecFx32 *vec, fx32 *w);
extern const u16(*ctrdgi_fl_maxtime);
extern fx64c func_02001fd0(fx32 denom);
extern int func_0201b404(int *px, int *py);
extern inline void NNS_G3dGePositionTest(fx16 x, fx16 y, fx16 z);
extern void func_0201adb8(void);
extern void func_0201aeec(u32 op, const u32 *args, u32 num);
inline void NNS_G3dGePositionTest(fx16 x, fx16 y, fx16 z) {
    u32 tmp[2];
    tmp[0] = ((u32) ((u32) (u16) (x) | ((u32) (u16) (y) << 16)));
    tmp[1] = (u32) (u16) z;

    func_0201aeec(0x71, (u32 *) &tmp[0], 2);
}
extern void func_02018120(int *px1, int *py1, int *px2, int *py2);
int func_0201b404(int *px, int *py) {
    VecFx32 vec;
    fx32 w;
    fx64c invW;
    int x1, y1, x2, y2;
    int dx, dy;
    int rval;

    NNS_G3dGePositionTest(0, 0, 0);
    func_0201adb8();
    while (func_02003f40(&vec, &w))
        ;

    invW = func_02001fd0(w);

    vec.x = (FX_Mul32x64cInline(vec.x, invW) + ((fx32) 0x0000000000001000L)) / 2;
    vec.y = (FX_Mul32x64cInline(vec.y, invW) + ((fx32) 0x0000000000001000L)) / 2;

    if (vec.x < 0 || vec.y < 0 || vec.x > ((fx32) 0x0000000000001000L) || vec.y > ((fx32) 0x0000000000001000L)) {

        rval = -1;
    } else {
        rval = 0;
    }

    func_02018120(&x1, &y1, &x2, &y2);
    dx = x2 - x1;
    dy = y2 - y1;

    *px = x1 + ((vec.x * dx + ((fx32) 0x0000000000000800L)) >> 12);
    *py = 191 - y1 - ((vec.y * dy + ((fx32) 0x0000000000000800L)) >> 12);

    return rval;
}
