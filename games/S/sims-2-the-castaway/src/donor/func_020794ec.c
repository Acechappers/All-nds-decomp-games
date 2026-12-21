/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* MATHi_CRC32InitTableRev from https://github.com/Project-Holon/aletheia src/game/arm9/crc.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef struct MATHCRC32Table {
    u32 table[256];
} MATHCRC32Table;
extern void func_020794ec(MATHCRC32Table *table, u32 poly);
void func_020794ec(MATHCRC32Table *table, u32 poly) {
    u32 crc, index, bit;

    for (index = 0; index < 256; index++) {
        crc = index;
        for (bit = 0; bit < 8; bit++) {
            if (crc & 1) {
                crc = (crc >> 1) ^ poly;
            } else {
                crc >>= 1;
            }
        }
        table->table[index] = (u32) crc;
    }
}
