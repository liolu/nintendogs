/* compiler: 1.2/base */
/* func_020f79a4 from chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed char s8;
extern u32 data_021554e8;
extern void func_021037b4(u32 a);
void func_0211f32c(u8 *param_1) {
    u8 *p;
    if (*(s8 *) (param_1 + 100) == 0) {
        func_021037b4((u32) (param_1 + 184));
    }
    p                     = *(u8 **) &data_021554e8;
    *(u32 *) (p + 0x34d4) = 1;
}
