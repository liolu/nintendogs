/* compiler: 1.2/base */
/* func_020266f8 from chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
typedef signed long long s64;
void func_02030018(u8 *param_1) {
    s32 x;
    x                          = *(s32 *) (*(u8 **) (param_1 + 0x9e4) + 0xc);
    *(s32 *) (param_1 + 0x240) = (s32) (((s64) x * 86 + 0x800) >> 12);
    *(u32 *) (param_1 + 0x244) = 0x111;
    *(u32 *) (param_1 + 0x24c) = 0xb36;
}
