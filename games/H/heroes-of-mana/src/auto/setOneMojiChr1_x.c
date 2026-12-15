/* compiler: 2.0/sp1p5 -profile */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;

typedef struct FontG {
    u8 pad0[0x1b0];
    void *f1b0;
    u8 pad1[0x1c4 - 0x1b4];
    u8 *f1c4;
    u8 pad2[0x1d0 - 0x1c8];
    void *f1d0;
    u8 pad3[0x1e4 - 0x1d4];
    u8 *f1e4;
    u8 pad4[0x1f0 - 0x1e8];
    void *f1f0;
    u8 pad5[0x204 - 0x1f4];
    u8 *f204;
    u8 pad6[0x338 - 0x208];
    u16 f338_0 : 1;
    u16 f338_1 : 1;
    u16 f338_r : 14;
} FontG;

u16 *ReadOneFontData(s32, void *);
void OS_FreeToHeap(u32, s32, void *);
extern FontG *data_ov000_02051550;

s32 setOneMojiChr1_x(s32 ch, s32 pal, u32 *out, s32 xo, s32 sz) {
    u32 row[16];
    u32 mask;
    s32 stride;
    u16 *gcur;
    s32 n;
    s32 total;
    u16 *gband;
    u32 *osave;
    s32 xb;
    s32 wcol;
    s32 width;
    u16 *glyph;
    s32 i;
    u32 acc;
    u32 keep;
    s32 carry;
    u32 bits;
    s32 bandx;
    s32 k;
    s32 r;
    s32 s4;

    xb = 0;
    for (i = xb; i < 16; i++) {
        row[i] = 0;
    }
    wcol = (8 - xo) * sz / (sz - 1);
    if (data_ov000_02051550->f338_1) {
        n     = (data_ov000_02051550->f204[(u32) ch >> 1] >> ((ch & 1) << 2)) & 0xF;
        glyph = ReadOneFontData(ch, data_ov000_02051550->f1f0);
    } else if (data_ov000_02051550->f338_0 && (u32) ch < 0x100) {
        n     = (data_ov000_02051550->f1e4[(u32) ch >> 1] >> ((ch & 1) << 2)) & 0xF;
        glyph = ReadOneFontData(ch, data_ov000_02051550->f1d0);
    } else {
        n     = (data_ov000_02051550->f1c4[(u32) ch >> 1] >> ((ch & 1) << 2)) & 0xF;
        glyph = ReadOneFontData(ch, data_ov000_02051550->f1b0);
    }
    total = n;
    gcur  = glyph;
    width = n;
    if (n > 0) {
        stride = (sz + 15) / sz;
        do {
            gband = gcur;
            carry = 0;
            osave = out;
            mask  = 0xFFFFFFFF;
            for (r = 0; r < 16; r++) {
                if (r % sz != 0) {
                    bits  = carry | gcur[0] | (gcur[0x10] << 16);
                    acc   = 0;
                    keep  = mask;
                    bandx = 0;
                    for (carry = 0; carry < wcol; carry++) {
                        k = carry + xb;
                        if (k % sz != 0) {
                            if (bits & (2 << k * 2)) {
                                s4 = (bandx + xo) * 4;
                                acc |= pal << s4;
                                keep &= ~(0xF << s4);
                            } else if ((bits & (1 << k * 2)) || row[r] != 0) {
                                s4 = (bandx + xo) * 4;
                                acc |= 1 << s4;
                                keep &= ~(0xF << s4);
                            }
                            row[r] = 0;
                            bandx++;
                        } else {
                            row[r] = bits & (3 << k * 2);
                        }
                    }
                    carry = 0;
                    *out  = acc | (*out & keep);
                    out++;
                } else {
                    carry = (gcur[0] | (gcur[0x10] << 16)) & 0xAAAAAAAA;
                }
                gcur++;
            }
            gcur = gband;
            xo += bandx;
            out += stride;
            xb += wcol;
            n -= wcol;
            wcol = width - xb;
            if (xo & 8) {
                xo &= 7;
            } else {
                out = osave;
                k   = (8 - xo) * sz / (sz - 1);
                if (wcol > k) {
                    wcol = k;
                }
            }
        } while (n > 0);
    }
    if (glyph != 0) {
        OS_FreeToHeap(0, -1, glyph);
    }
    return total * (sz - 1) / sz + 1;
}
