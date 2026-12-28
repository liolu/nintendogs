/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205a3a4 from chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef volatile unsigned char vu8;
static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}
extern void func_02026a54(u8 *p);
extern u8 func_02025b58(u8 *p);
void func_02059cec(u8 *param_1) {
    *(u16 *) (param_1 + 0x150) = 0x13;
    SwapByte(7, param_1 + 0xac);
    func_02026a54(param_1);
    func_02025b58(param_1);
    *(u32 *) (param_1 + 0x488) = 1;
}
