/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02058c30 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned char u8;
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
extern void func_020304cc(u8 *p);
extern u8 func_0202eec4(u8 *p);
u8 func_ov002_021628cc(u8 *param_1) {
    u8 uVar1;
    *(u16 *) (param_1 + 0x150) = 0x104;
    SwapByte(10, param_1 + 0xac);
    SwapByte(1, param_1 + 0xb0);
    func_020304cc(param_1);
    uVar1 = func_0202eec4(param_1);
    return uVar1;
}
