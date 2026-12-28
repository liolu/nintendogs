/* compiler: 1.2/base */
/* func_02113090 from chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern u32 data_02154940;
void func_020ef69c(s32 param_1, u32 param_2) {
    u8 *q;
    q = *(u8 **) &data_02154940;
    q = q + 0xc10;
    q = q + param_1 * 660;
    if (param_2 == 0) {
        *(u32 *) (q + 4) = 0;
    } else {
        *(u32 *) (q + 4) = param_2;
    }
}
