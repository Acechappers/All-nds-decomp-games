/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* MATH_CalcCRC32 from https://github.com/Project-Holon/aletheia src/game/arm9/crc.c (license: none (MIT = tooling only)),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef struct MATHCRC32Table {
    u32 table[256];
} MATHCRC32Table;
extern void func_020794a8(MATHCRC32Table *table, u32 *context, void *input, u32 length);
extern u32 func_02079470(MATHCRC32Table *table, void *data, u32 dataLength);
void func_020794a8(MATHCRC32Table *table, u32 *context, void *input, u32 length);
u32 func_02079470(MATHCRC32Table *table, void *data, u32 dataLength) {
    u32 context = ~0;

    func_020794a8(table, &context, data, dataLength);
    return ~context;
}
