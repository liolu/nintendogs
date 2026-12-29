/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov006_02165594 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned char u8;
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
extern void func_020266a0(u8 *p);
extern void func_02025380(u8 *p);
void func_ov005_021611a4(u8 *param_1) {
    *(u16 *) (param_1 + 0x150) = 0x11;
    SwapByte(5, param_1 + 0xac);
    func_020266a0(param_1);
    func_02025380(param_1);
    *(u32 *) (param_1 + 0x488) = 1;
    *(u32 *) (param_1 + 0x498) = 0xffffffff;
}
