/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* texmtxCalc_flag_ from blue-dragon-awakened-shadow/src/donor/texmtxCalc_flag_.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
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
void func_0201df9c(UnkMtxFx44 *m, const UnkMatAnmResult *anm) {
    fx32 w = anm->origW << 12;
    fx32 h = anm->origH << 12;
    fx32 ssCos;
    fx32 ssSin;
    fx32 stSin;
    fx32 stCos;

    func_020020e8(h, w);
    ssSin      = ((fx32) (((s64) (anm->scaleS) * (anm->sinR)) >> 12));
    ssCos      = ((fx32) (((s64) (anm->scaleS) * (anm->cosR)) >> 12));
    stSin      = ((fx32) (((s64) (anm->scaleT) * (anm->sinR)) >> 12));
    stCos      = ((fx32) (((s64) (anm->scaleT) * (anm->cosR)) >> 12));
    m->m[0][0] = ssCos;
    m->m[1][1] = stCos;
    m->m[0][1] = (-stSin * func_02002054()) >> 12;
    func_020020e8(w, h);
    m->m[3][0] = ((anm->origW * (anm->scaleS - (ssSin + ssCos))) << 3) -
                 anm->origW * ((fx32) (((s64) (anm->scaleS) * (anm->transS)) >> 8));
    m->m[3][1] = ((anm->origH * ((stSin - stCos) - anm->scaleT + 0x2000)) << 3) +
                 anm->origH * ((fx32) (((s64) (anm->scaleT) * (anm->transT)) >> 8));
    m->m[1][0] = (ssSin * func_02002054()) >> 12;
}
