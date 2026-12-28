/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021692c8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned char u8;
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
extern void func_02026bac(u8 *p);
extern u8 func_02025548(u8 *p);
extern void func_02020768(u8 *p);
void func_ov003_02167368(u8 *param_1) {
    *(u16 *) (param_1 + 0x152) = 0x15c;
    SwapByte(10, param_1 + 147);
    func_02026bac(param_1);
    func_02025548(param_1);
    func_02020768(param_1);
}
