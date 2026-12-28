/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020544d0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned char u8;
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
extern void func_02021c7c(u8 *p);
extern void func_02020770(u8 *p);
extern void func_020271bc(u8 *p);
void func_020541b0(u8 *param_1) {
    *(u16 *) (param_1 + 0x152) = 0x78;
    SwapByte(1, param_1 + 151);
    func_02021c7c(param_1);
    func_02020770(param_1);
    func_020271bc(param_1);
}
