/* compiler: 1.2/sp2p3 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long u32;
typedef signed long s32;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef int BOOL;
s32 func_020879bc(const char *str1, const char *str2, u32 len) {
    u32 i;

    for (i = 0; i < len; i++) {
        u32 c = (u8) str1[i] - 'A';
        u32 d = (u8) str2[i] - 'A';
        if (c <= 'Z' - 'A') {
            c += 'a' - 'A';
        }
        if (d <= 'Z' - 'A') {
            d += 'a' - 'A';
        }
        if (c != d) {
            return (s32) (c - d);
        }
    }
    return 0;
}
