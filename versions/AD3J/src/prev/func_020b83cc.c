/* compiler: 1.2/base */
/* func_0211f388 from chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern u32 data_021554e8;
void func_020b83cc(u8 *param_1) {
    u8 *g;
    if (*(s32 *) (param_1 + 0x92c) == 1) {
        g = *(u8 **) &data_021554e8;
        if (*(s32 *) (g + 0xbc) == 0) {
            *(u32 *) (param_1 + 0x758) = 0;
            goto done;
        }
    }
    *(u32 *) (param_1 + 0x758) = 5;
done:
    *(u32 *) (param_1 + 0x74c) = 0;
}
