/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* MI_IsDmaBusy from https://github.com/Sojews/fossil-fighters-decomp libs/nitrosdk/src/mi/mi_dma.c (license: CC0-1.0), reused
 * by tools/donor_match.py */
typedef unsigned long u32;
typedef volatile u32 vu32;
typedef int BOOL;
BOOL func_02053f98(u32 dmaNo) {
    vu32 *dmaCntp = &((vu32 *) 0x040000b0)[dmaNo * 3 + 2];
    return (BOOL) ((*dmaCntp & 0x80000000) >> 31);
}
