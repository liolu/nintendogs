/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021710ec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef u8 u8;

extern void func_020215c4(u8 *p);
extern void func_02020674(u8 *p);
extern void func_0201e724(u8 *p, u32 a, u32 b);
extern void func_02028bf4(u8 *p, u32 a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_0216f18c(u8 *param_1) {
    *(u16 *) (param_1 + 0x152) = 0x18b;
    SwapByte(17, param_1 + 147);
    SwapByte(9, param_1 + 152);
    SwapByte(3, param_1 + 151);
    func_020215c4(param_1);
    func_02020674(param_1);
    func_0201e724(param_1, 7, 1);
    func_02028bf4(param_1, 7);
}
