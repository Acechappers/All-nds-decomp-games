/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02052248 from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_adxm.c (license: none), reused by
 * tools/donor_match.py */
typedef struct CriMemCfg {
    void *(*alloc)(unsigned);
    void (*free)(void *);
} CriMemCfg;
typedef struct CriHdl {
    int pad;
    struct CriElem *e;
} CriHdl;
typedef struct CriElem {
    void *h;
    void *work;
    CriHdl hdl;
    CriMemCfg mem;
    int f18;
    int os[3];
    unsigned flags;
    char rest[0x3c];
} CriElem;
typedef struct CriElemW {
    int pad;
    void *used;
    char rest[0x60];
} CriElemW;
extern CriElemW data_021092c8[4];
extern CriElem data_021092cc[4];
extern CriElem *func_020351fc(CriHdl *hdl);
CriElem *func_020351fc(CriHdl *hdl) {
    CriElem *r = 0;
    int i;
    if (hdl == 0) {
        for (i = 0; i < 4; i++) {
            if (data_021092c8[i].used == 0) {
                r = &data_021092cc[i];
                break;
            }
        }
    } else {
        r = hdl->e;
    }
    return r;
}
