/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02058fb0 from chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef volatile unsigned char vu8;
static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}
extern void func_02026b54(u8 *p);
extern void func_02025648(u8 *p);
extern void func_0202bd84(u8 *p);
void func_020588f8(u8 *param_1) {
    *(u16 *) (param_1 + 0x150) = 0xf5;
    SwapByte(1, param_1 + 0xb0);
    func_02026b54(param_1);
    func_02025648(param_1);
    func_0202bd84(param_1);
}
