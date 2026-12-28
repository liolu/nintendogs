/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02058c30 from chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef volatile unsigned char vu8;
static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}
extern void func_02026b54(u8 *p);
extern u8 func_02025c60(u8 *p);
u8 func_02059f98(u8 *param_1) {
    u8 uVar1;
    *(u16 *) (param_1 + 0x150) = 0x0;
    SwapByte(4, param_1 + 0xac);
    SwapByte(2, param_1 + 0xb0);
    func_02026b54(param_1);
    uVar1 = func_02025c60(param_1);
    return uVar1;
}
