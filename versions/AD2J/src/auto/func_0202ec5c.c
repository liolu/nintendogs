/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0202ec6c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
typedef signed long long s64;
typedef unsigned char u8;
extern u32 func_01ff832c(s32 a, u8 *b, u8 *c, u8 *d);
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
void func_0202ec5c(u8 *param_1, s32 param_2) {
    u8 *q;
    if (param_1[0xc3] != 0) {
        *(s32 *) (param_1 + 0x260) = (s32) (((s64) * (s32 *) (param_1 + 0x1a4) * param_2 + 0x800) >> 12);
        q                          = param_1 + 0xc3;
        *(s32 *) (param_1 + 0x264) = (s32) (((s64) * (s32 *) (param_1 + 0x1a8) * param_2 + 0x800) >> 12);
        *(s32 *) (param_1 + 0x268) = (s32) (((s64) * (s32 *) (param_1 + 0x1ac) * param_2 + 0x800) >> 12);
        SwapByte(0, q);
        return;
    }
    func_01ff832c(param_2, param_1 + 0x1a4, param_1 + 0x260, param_1 + 0x260);
    return;
}
