/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021751b8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
extern void func_02020c00(u8 *p);
extern void func_0202f1c4(u8 *p);
void func_ov003_02173258(u8 *param_1) {
    *(u16 *) (param_1 + 0x152) = 0x13;
    SwapByte(5, param_1 + 147);
    SwapByte(1, param_1 + 152);
    func_02021b7c(param_1);
    func_02020c00(param_1);
    func_0202f1c4(param_1);
}
