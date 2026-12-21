/* compiler: 1.2/sp2p3 */
typedef unsigned int u32;
typedef int s32;
extern s32 data_020db024;
extern u32 func_020aa1f8(void);
u32 func_020aa79c(s32 id) {
    switch (id) {
        case 0:
            return 0x20DE2A0;
        case 2:
            if (data_020db024 == 0 || (func_020aa1f8() & 3) == 1) {
                return 0;
            }
            return 0x02400000;
        case 3:
            return 0x1FF83C0;
        case 4:
            return 0x27E0060;
        case 5:
            return 0x027FF000;
        case 6:
            return 0x037F8000;
        default:
            return 0;
    }
}
