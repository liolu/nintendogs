/* compiler: 1.2/base */
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;

s32 func_02091e60(u32 c) {
    if (c == ' ' || c == 0x3000 || c == ')' || c == 0xff09 || c == '"' || c == 0x201d || c == '\'' || c == 0x2019) {
        return 1;
    }
    return 0;
}
