/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216a734 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned char u8;
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
extern void func_02021564(u8 *p);
extern void func_020208d4(u8 *p);
extern void func_0202f268(u8 *p);
void func_ov003_021687d4(u8 *param_1) {
    *(u16 *) (param_1 + 0x152) = 0x93;
    *(u16 *) (param_1 + 0x156) = 3;
    SwapByte(0x13, param_1 + 0x93);
    func_02021564(param_1);
    func_020208d4(param_1);
    func_0202f268(param_1);
}
