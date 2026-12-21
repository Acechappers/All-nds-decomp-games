typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

void func_01ff8bf0(u16 val, u8 *dst, int size) {
    int i = 0;

    goto check;
check:
    if (i < size) {
        *(u16 *) (dst + i) = val;
        i += 2;
        goto check;
    }
}
