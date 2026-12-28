/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216687c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
extern u8 func_020255b8(u8 *p);
extern void func_020207d8(u8 *p);
void func_ov003_0216679c(u8 *param_1) {
    *(u16 *) (param_1 + 0x152) = 0x189;
    SwapByte(14, param_1 + 147);
    func_02026c1c(param_1);
    func_020255b8(param_1);
    func_020207d8(param_1);
}
