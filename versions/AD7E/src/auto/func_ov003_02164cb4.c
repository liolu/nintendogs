/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02166c14 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned char u8;
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
extern void func_02026c1c(u8 *p);
extern void func_02025614(u8 *p);
extern void func_02034208(u8 *p);
void func_ov003_02164cb4(u8 *param_1) {
    *(u16 *) (param_1 + 0x152) = 0;
    SwapByte(5, param_1 + 147);
    func_02026c1c(param_1);
    func_02025614(param_1);
    func_02034208(param_1);
}
