/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020591d0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern void func_02026c1c(u8 *p);
extern void func_02025710(u8 *p);
extern void func_0202c15c(u8 *p);
static inline void SwapAt(u8 *base) {
    u8 *q;
    u32 v;
    q         = base + 151;
    v         = 1;
    *(u8 *) q = (u8) v;
}
void func_02059240(u8 *param_1) {
    *(u16 *) (param_1 + 0x152) = 0x32;
    SwapAt(param_1);
    func_02026c1c(param_1);
    func_02025710(param_1);
    func_0202c15c(param_1);
}
