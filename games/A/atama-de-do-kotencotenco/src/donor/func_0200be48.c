/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02054e58 from children-of-mana/src/auto/func_02054e58.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
typedef int BOOL;
extern void func_020084b0(void *dest, u8 data, u32 size);
extern void func_02008544(const void *src, void *dest, u32 size);
static inline void MI_CpuClear8(void *dest, u32 size) {
    func_020084b0(dest, 0, size);
}
extern void func_0200c238(void *digest, void *bin_ptr, int bin_len, void *key_ptr, int key_len);
extern const void *data_020342e4;
extern int data_020342e8;
BOOL func_0200be48(const u8 *spec_digest, void *src, int len) {
    int i;
    u8 digest[(160 / 8)];
    u8 digest_key[64];

    MI_CpuClear8(digest, sizeof(digest));
    func_02008544(data_020342e4, digest_key, (u32) data_020342e8);
    func_0200c238(digest, src, len, digest_key, data_020342e8);

    for (i = 0; i < sizeof(digest); i += sizeof(u32)) {
        if (*(const u32 *) (digest + i) != *(const u32 *) (spec_digest + i)) {
            break;
        }
    }

    return (i == sizeof(digest));
}
