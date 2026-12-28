/* compiler: 1.2/base */
/* func_02107ca0 from chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned int u32;
extern u32 data_02154940;
extern void func_020db26c(u32 x);
void func_020e46ec(u32 param_1) {
    u8 *p;
    func_020db26c(0x19);
    p                    = *(u8 **) &data_02154940;
    *(u32 *) (p + 0xbc8) = param_1;
}
