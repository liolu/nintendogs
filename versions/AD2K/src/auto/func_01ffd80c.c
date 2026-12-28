/* compiler: 1.2/base */
typedef unsigned int u32;
void func_01ffd80c(int idx, u32 a, u32 b, u32 c) {
    u32 *p = (u32 *) (0x40000b0 + idx * 12);
    p[0]   = a;
    p[1]   = b;
    p[2]   = c;
}
