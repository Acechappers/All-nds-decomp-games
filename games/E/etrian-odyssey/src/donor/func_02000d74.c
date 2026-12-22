/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0208f5d8 from super-princess-peach/src/donor/func_0208f5d8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long fx32;
typedef long long fx64;
typedef union {
    struct {
        fx32 _00, _01;
        fx32 _10, _11;
    };
    fx32 m[2][2];
    fx32 a[4];
} MtxFx22;
void func_02000d74(const MtxFx22 *pSrc, MtxFx22 *pDst, fx32 x, fx32 y) {
    pDst->_00 = (fx32) (((fx64) x * pSrc->_00) >> 12);
    pDst->_01 = (fx32) (((fx64) x * pSrc->_01) >> 12);
    pDst->_10 = (fx32) (((fx64) y * pSrc->_10) >> 12);
    pDst->_11 = (fx32) (((fx64) y * pSrc->_11) >> 12);
}
