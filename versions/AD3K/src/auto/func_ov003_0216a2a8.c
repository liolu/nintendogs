/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216c208 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned char u8;
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
extern void func_02021c7c(u8 *p);
extern u8 func_02020b54(u8 *p);
extern void func_0201b838(u8 *p);
void func_ov003_0216a2a8(u8 *param_1) {
    *(u16 *) (param_1 + 0x152) = 0x27;
    SwapByte(5, param_1 + 147);
    func_02021c7c(param_1);
    func_02020b54(param_1);
    func_0201b838(param_1);
}
