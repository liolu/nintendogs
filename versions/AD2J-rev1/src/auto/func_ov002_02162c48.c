/* compiler: 1.2/base -pragma "avoid_byte strb" */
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
extern void func_02026b54(u8 *p);
extern void func_020254f0(u8 *p);
extern void func_02020788(u8 *p);
void func_ov002_02162c48(u8 *param_1) {
    *(u16 *) (param_1 + 0x150) = 0x4d;
    *(u16 *) (param_1 + 0x152) = 26;
    SwapByte(0x5, param_1 + 0xac);
    func_02026b54(param_1);
    func_020254f0(param_1);
    func_02020788(param_1);
}
