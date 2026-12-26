/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216f778 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
extern void func_02025f1c(u8 *p);
extern void func_02025964(u8 *p);
void func_ov003_0216d818(u8 *param_1)
{
    u8 uVar1;
    *(u16 *)(param_1 + 0x152) = 0x147;
    SwapByte(7, param_1 + 147);
    func_02025f1c(param_1);
    func_02025964(param_1);
    uVar1 = SwapByte(2, param_1 + 178);
    return;
}
