/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02065ee4 from children-of-mana/src/auto/func_02065ee4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short int u16;
extern const u16(*ctrdgi_fl_maxtime);
typedef struct NNSG2dPaletteSwapTable {
    u16 paletteIndex[16];
} NNSG2dPaletteSwapTable;
extern u16 func_020baf94(const NNSG2dPaletteSwapTable *pPlttTbl, u16 beforeIdx);
u16 func_020baf94(const NNSG2dPaletteSwapTable *pPlttTbl, u16 beforeIdx) {
    ((void) 0);
    ((void) 0);

    {
        const u16 afterIdx = pPlttTbl->paletteIndex[beforeIdx];
        ((void) 0);
        return afterIdx;
    }
}
