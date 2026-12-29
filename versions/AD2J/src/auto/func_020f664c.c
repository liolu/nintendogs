/* compiler: 1.2/base */
/* func_02115e14 from chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned int u32;
extern u32 data_021554e8;
extern void func_020eb748(u32 x);
void func_020f664c(u32 *param_1) {
    u8 *p;
    *param_1 = 0;
    p        = *(u8 **) &data_021554e8;
    if (*(u32 *) (p + 0xa8) == 3) {
        func_020eb748(7);
    }
}
