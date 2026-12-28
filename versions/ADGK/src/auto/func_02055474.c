/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02055794 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned char u8;
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
extern void func_02021b7c(u8 *p);
extern u8 func_02020c80(u8 *p);
void func_02055474(u8 *param_1) {
    *(u16 *) (param_1 + 0x152) = 0x13;
    SwapByte(7, param_1 + 147);
    func_02021b7c(param_1);
    func_02020c80(param_1);
    *(u32 *) (param_1 + 0x464) = 1;
}
