/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020545c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern void func_02021c7c(u8 *p);
extern void func_02020770(u8 *p);
extern void func_020271bc(u8 *p);
static inline void SwapAt(u8 *base) {
    u8 *q;
    u32 v;
    q         = base + 151;
    v         = 1;
    *(u8 *) q = (u8) v;
}
void func_020542a0(u8 *param_1) {
    *(u16 *) (param_1 + 0x152) = 0x32;
    SwapAt(param_1);
    func_02021c7c(param_1);
    func_02020770(param_1);
    func_020271bc(param_1);
}
