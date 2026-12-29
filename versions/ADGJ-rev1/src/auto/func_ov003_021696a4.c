/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216b52c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned char u8;
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
extern void func_02026760(u8 *p);
extern u8 func_020254f0(u8 *p);
u8 func_ov003_021696a4(u8 *param_1) {
    u8 uVar1;
    *(u16 *) (param_1 + 0x150) = 0x10;
    *(u16 *) (param_1 + 0x154) = 8;
    SwapByte(5, param_1 + 0xac);
    func_02026760(param_1);
    uVar1 = func_020254f0(param_1);
    return uVar1;
}
