/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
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
extern void func_0202643c(u8 *p);
extern void func_020257ac(u8 *p);
extern void func_02033d7c(u8 *p);
void func_ov002_0216150c(u8 *param_1) {
    *(u16 *) (param_1 + 0x150) = 0x93;
    *(u16 *) (param_1 + 0x154) = 3;
    SwapByte(0x13, param_1 + 0xac);
    func_0202643c(param_1);
    func_020257ac(param_1);
    func_02033d7c(param_1);
}
