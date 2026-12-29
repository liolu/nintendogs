/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02164714 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned char u8;
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
extern void func_0202fdb4(u8 *p);
extern void func_0202f124(u8 *p);
extern void func_0203d6f4(u8 *p);
void func_ov002_02160390(u8 *param_1) {
    *(u16 *) (param_1 + 0x150) = 0x93;
    *(u16 *) (param_1 + 0x154) = 3;
    SwapByte(0x13, param_1 + 0xac);
    func_0202fdb4(param_1);
    func_0202f124(param_1);
    func_0203d6f4(param_1);
}
