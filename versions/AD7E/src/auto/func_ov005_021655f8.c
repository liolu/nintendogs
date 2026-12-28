/* compiler: 1.2/base */
/* func_ov005_02167558 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern void func_02026564(u8 *p);
extern u8 func_02025614(u8 *p);
u8 func_ov005_021655f8(u8 *param_1) {
    u8 uVar1;
    *(u16 *) (param_1 + 0x152) = 0x225;
    func_02026564(param_1);
    uVar1 = func_02025614(param_1);
    return uVar1;
}
