/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* GX_BeginLoadTexPltt from blue-dragon-awakened-shadow/src/donor/GX_BeginLoadTexPltt.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef int s32;
typedef struct {
    s32 clearImageBank;
    u32 texStartAddr;
    u32 texPlttStartAddr;
    s32 texPlttBank;
    u32 clearImageAddr;
    s32 texBank;
    u32 texStartAddr2;
    u32 texSize1;
} UnkGxLoad3dState;
extern UnkGxLoad3dState data_020e7f94;
extern const u16 data_020b9dcc[8];
extern s32 func_02052d08(void);
void func_02053a38(void) {
    s32 bank                       = func_02052d08();
    data_020e7f94.texPlttBank      = bank;
    data_020e7f94.texPlttStartAddr = data_020b9dcc[bank >> 4] << 12;
}
