/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02059470 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
extern void func_02025710(u8 *p);
extern void func_0202c15c(u8 *p);
void func_02059150(u8 *param_1) {
    *(u16 *) (param_1 + 0x152) = 0x78;
    SwapByte(1, param_1 + 151);
    func_02026c1c(param_1);
    func_02025710(param_1);
    func_0202c15c(param_1);
}
