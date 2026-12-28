/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021658d4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned char u8;
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
extern void func_02026504(u8 *p);
extern void func_02025874(u8 *p);
extern void func_02034208(u8 *p);
void func_ov003_021657f4(u8 *param_1) {
    *(u16 *) (param_1 + 0x152) = 0x93;
    *(u16 *) (param_1 + 0x156) = 3;
    SwapByte(0x13, param_1 + 0x93);
    func_02026504(param_1);
    func_02025874(param_1);
    func_02034208(param_1);
}
