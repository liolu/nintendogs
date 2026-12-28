/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov006_02165594_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned char u8;
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
extern void func_020217c8(u8 *p);
extern void func_020204a8(u8 *p);
void func_ov006_02168494(u8 *param_1) {
    *(u16 *) (param_1 + 0x152) = 0x11;
    SwapByte(5, param_1 + 147);
    func_020217c8(param_1);
    func_020204a8(param_1);
    *(u32 *) (param_1 + 0x464) = 1;
    *(u32 *) (param_1 + 0x474) = 0xffffffff;
}
