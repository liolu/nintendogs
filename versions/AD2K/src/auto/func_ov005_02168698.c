/* compiler: 1.2/base */
/* func_ov005_0216a5f8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern void func_020215c4(u8 *p);
extern u8 func_02020674(u8 *p);
u8 func_ov005_02168698(u8 *param_1) {
    u8 uVar1;
    *(u16 *) (param_1 + 0x152) = 0x225;
    func_020215c4(param_1);
    uVar1 = func_02020674(param_1);
    return uVar1;
}
