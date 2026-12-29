/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216f778 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned char u8;
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
extern void func_02025ed4(u8 *p);
extern void func_0202591c(u8 *p);
void func_ov002_0216b38c(u8 *param_1) {
    u8 uVar1;
    *(u16 *) (param_1 + 0x150) = 0x146;
    SwapByte(7, param_1 + 0xac);
    func_02025ed4(param_1);
    func_0202591c(param_1);
    uVar1 = SwapByte(2, param_1 + 0xa1);
}
