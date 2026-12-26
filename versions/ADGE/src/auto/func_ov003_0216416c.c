/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021660cc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef volatile unsigned char vu8;
static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}
extern void func_02026b9c(u8 *p);
extern u8 func_020255f0(u8 *p);
u8 func_ov003_0216416c(u8 *param_1)
{
    u8 uVar1;
    *(u16 *)(param_1 + 0x152) = 0x8d;
    SwapByte(5, param_1 + 147);
    func_02026b9c(param_1);
    uVar1 = func_020255f0(param_1);
    return uVar1;
}
