/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02170358 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
extern void func_02026a9c(u8 *p);
extern void func_02025b20(u8 *p);
extern void func_02033dd4(u8 *p);
void func_ov003_0216e3f8(u8 *param_1)
{
    *(u16 *)(param_1 + 0x152) = 0x13;
    SwapByte(5, param_1 + 147);
    SwapByte(1, param_1 + 152);
    func_02026a9c(param_1);
    func_02025b20(param_1);
    func_02033dd4(param_1);
}
