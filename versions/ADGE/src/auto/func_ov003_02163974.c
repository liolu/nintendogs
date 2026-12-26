/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021658d4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
extern void func_02026484(u8 *p);
extern void func_020257f4(u8 *p);
extern void func_02033e78(u8 *p);
void func_ov003_02163974(u8 *param_1)
{
    *(u16 *)(param_1 + 0x152) = 0x93;
    *(u16 *)(param_1 + 0x156) = 3;
    SwapByte(0x13, param_1 + 0x93);
    func_02026484(param_1);
    func_020257f4(param_1);
    func_02033e78(param_1);
}
