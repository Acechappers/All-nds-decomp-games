/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0208c8f0 from dr-kawashima-s-brain-training-how-old-is/src/donor/func_0208c8f0.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef struct CommonHeader CommonHeader;
typedef struct StructFON StructFON;
typedef struct G2d_Font {
    void *fnif_data;
    int (*next_char_fn_ptr)(StructFON *);
    u16 ver_is_old;
    u16 char_width_entry_size;
} G2d_Font;
extern int func_0202aedc(CommonHeader *common_h, G2d_Font *font);
extern int (*data_02034048[])(StructFON *);
void func_0202a0b8(G2d_Font *out_font, CommonHeader *nftr_ptr) {
    int ver                         = func_0202aedc(nftr_ptr, out_font) - 1;
    unsigned char encoding          = ((unsigned char *) out_font->fnif_data)[7];
    out_font->ver_is_old            = ver;
    out_font->char_width_entry_size = out_font->ver_is_old != 0 ? 2 : 3;
    out_font->next_char_fn_ptr      = data_02034048[encoding];
}
