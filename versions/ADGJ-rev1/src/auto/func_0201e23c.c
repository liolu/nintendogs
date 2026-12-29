/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201da14 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned char u8;
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
extern void func_020266a0(u8 *p);
extern u8 func_02025c04(u8 *p);
u8 func_0201e23c(u8 *param_1) {
    u8 uVar1;
    *(u16 *) (param_1 + 0x150) = 0x16d;
    SwapByte(4, param_1 + 0xb0);
    func_020266a0(param_1);
    uVar1 = func_02025c04(param_1);
    return uVar1;
}
