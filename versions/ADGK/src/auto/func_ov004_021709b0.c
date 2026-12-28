/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov004_02172910 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned char u8;
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
extern void func_02021888(u8 *p);
extern u8 func_02020618(u8 *p);
u8 func_ov004_021709b0(u8 *param_1) {
    u8 uVar1;
    *(u16 *) (param_1 + 0x152) = 0x10;
    *(u16 *) (param_1 + 0x156) = 8;
    SwapByte(5, param_1 + 147);
    func_02021888(param_1);
    uVar1 = func_02020618(param_1);
    return uVar1;
}
