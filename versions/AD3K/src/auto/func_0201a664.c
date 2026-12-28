/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201a674 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned char u8;
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
extern void func_02021cf4(u8 *p);
extern u8 func_02020b54(u8 *p);
u8 func_0201a664(u8 *param_1) {
    u8 uVar1;
    *(u16 *) (param_1 + 0x152) = 0x11b;
    SwapByte(2, param_1 + 151);
    func_02021cf4(param_1);
    uVar1 = func_02020b54(param_1);
    return uVar1;
}
