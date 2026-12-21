/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* NFTR_LoadImpl from https://github.com/ai-tdd-labs/mkds-decomp ai/scratch/agent_02022d88.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef struct CommonHeader CommonHeader;
typedef struct StructFON StructFON;
typedef struct G2d_Font {
    void *fnif_data;
    int (*next_char_fn_ptr)(StructFON *);
    u16 ver_is_old;
    u16 char_width_entry_size;
} G2d_Font;
extern int func_0208d5d0(CommonHeader *common_h, G2d_Font *font);
extern int (*data_020ca744[])(StructFON *);
void func_0208c8f0(G2d_Font *out_font, CommonHeader *nftr_ptr) {
    int ver                         = func_0208d5d0(nftr_ptr, out_font) - 1;
    unsigned char encoding          = ((unsigned char *) out_font->fnif_data)[7];
    out_font->ver_is_old            = ver;
    out_font->char_width_entry_size = out_font->ver_is_old != 0 ? 2 : 3;
    out_font->next_char_fn_ptr      = data_020ca744[encoding];
}
