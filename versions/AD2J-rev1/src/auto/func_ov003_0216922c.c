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
extern void func_02026580(u8 *p);
extern void func_02025b58(u8 *p);
extern void func_ov003_021680fc(u8 *p);
void func_ov003_0216922c(u8 *param_1) {
    *(u16 *) (param_1 + 0x150) = 0x10;
    *(u16 *) (param_1 + 0x154) = 18;
    SwapByte(0x2, param_1 + 0xb0);
    func_02026580(param_1);
    func_02025b58(param_1);
    func_ov003_021680fc(param_1);
}
