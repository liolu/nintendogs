/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216ef24 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned char u8;
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
extern void func_02030018(u8 *p);
extern u8 func_0202f4d0(u8 *p);
u8 func_ov002_02169974(u8 *param_1) {
    u8 uVar1;
    *(u16 *) (param_1 + 0x150) = 0x11;
    *(u16 *) (param_1 + 0x152) = 0x1e;
    SwapByte(14, param_1 + 0xac);
    SwapByte(9, param_1 + 0xb1);
    func_02030018(param_1);
    uVar1 = func_0202f4d0(param_1);
    return uVar1;
}
