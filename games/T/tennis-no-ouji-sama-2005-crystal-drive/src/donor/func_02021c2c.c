/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* G3B_TexPlttBase from https://github.com/RushRE/SonicRushAdventure-Decomp lib/NitroSDK/src/gx/g3b.c (license: none), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
typedef int BOOL;
typedef enum {
    GX_TEXFMT_NONE    = 0,
    GX_TEXFMT_A3I5    = 1,
    GX_TEXFMT_PLTT4   = 2,
    GX_TEXFMT_PLTT16  = 3,
    GX_TEXFMT_PLTT256 = 4,
    GX_TEXFMT_COMP4x4 = 5,
    GX_TEXFMT_A5I3    = 6,
    GX_TEXFMT_DIRECT  = 7
} GXTexFmt;
typedef struct {
    u8 *curr_cmd;
    u32 *curr_param;
    u32 *bottom;
    u32 length;
    BOOL param0_cmd_flg;
} GXDLInfo;
extern void G3BS_Direct1(GXDLInfo *info, int op, u32 param0);
extern void G3BS_TexPlttBase(GXDLInfo *info, u32 addr, GXTexFmt texfmt);
extern void G3B_UpdateGXDLInfo(GXDLInfo *info, int n);
extern void func_02021c2c(GXDLInfo *info, u32 addr, GXTexFmt texfmt);
static inline void G3BS_Direct1(GXDLInfo *info, int op, u32 param0) {
    *(u32 *) info->curr_cmd = (u32) op;
    *info->curr_param       = param0;
}
static inline void G3BS_TexPlttBase(GXDLInfo *info, u32 addr, GXTexFmt texfmt) {
    u32 param = ((u32) ((addr) >> (4 - ((texfmt) == GX_TEXFMT_PLTT4))));

    G3BS_Direct1(info, 0x2b, param);
}
static inline void G3B_UpdateGXDLInfo(GXDLInfo *info, int n) {
    info->curr_cmd   = (u8 *) (info->curr_param + n);
    info->curr_param = (u32 *) (info->curr_cmd + 4);
}
void func_02021c2c(GXDLInfo *info, u32 addr, GXTexFmt texfmt) {
    G3BS_TexPlttBase(info, addr, texfmt);

    G3B_UpdateGXDLInfo(info, 1);
}
