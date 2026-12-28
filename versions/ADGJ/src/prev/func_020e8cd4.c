/* compiler: 1.2/base */
/* func_02107ca0 from chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned int u32;
extern u32 data_021554e8;
extern void func_020dfc14(u32 x);
void func_020e8cd4(u32 param_1) {
    u8 *p;
    func_020dfc14(0x19);
    p                    = *(u8 **) &data_021554e8;
    *(u32 *) (p + 0xa10) = param_1;
}
