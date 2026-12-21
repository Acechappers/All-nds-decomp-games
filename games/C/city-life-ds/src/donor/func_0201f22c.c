/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020309f8 from blue-dragon-awakened-shadow/src/donor/func_020309f8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef long long s64;
typedef short s16;
typedef long fx32;
typedef s16 fx16;
extern void func_020020e8(fx32 numer, fx32 denom);
extern fx32 func_02002054(void);
typedef struct {
    fx32 m[4][4];
} UnkMtxFx44;
typedef struct {
    u32 flag;
    u32 prmMatColor0;
    u32 prmMatColor1;
    u32 prmPolygonAttr;
    u32 prmTexImage;
    u32 prmTexPltt;
    fx32 scaleS;
    fx32 scaleT;
    fx16 sinR;
    fx16 cosR;
    fx32 transS;
    fx32 transT;
    u16 origW;
    u16 origH;
    fx32 magW;
    fx32 magH;
} UnkMatAnmResult;
void func_0201f22c(UnkMtxFx44 *m, const UnkMatAnmResult *anm) {
    fx32 w = anm->origW << 12;
    fx32 h = anm->origH << 12;
    fx32 a;
    fx32 b;

    func_020020e8(h, w);
    m->m[0][0] = anm->cosR;
    m->m[1][1] = anm->cosR;
    m->m[0][1] = (anm->sinR * func_02002054()) >> 12;
    func_020020e8(w, h);
    a          = (fx32) (((s64) anm->transS * anm->cosR + (s64) anm->transT * anm->sinR) >> 12);
    b          = (fx32) (((s64) anm->transS * anm->sinR - (s64) anm->transT * anm->cosR) >> 12);
    m->m[3][0] = (anm->origW * (anm->sinR - a)) << 4;
    m->m[3][1] = (-anm->origH * (anm->cosR + b - 0x1000)) << 4;
    m->m[1][0] = (-anm->sinR * func_02002054()) >> 12;
}
