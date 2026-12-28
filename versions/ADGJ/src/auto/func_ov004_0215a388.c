/* compiler: 1.2/base */
/* func_ov005_0215f8d4 from chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern void func_0201c73c(u8 *p);
extern void func_02047c30(u8 *p, u32 v);
extern u32 *data_0214a674;

void func_ov004_0215a388(u8 *param_1) {
    u32 v;
    func_0201c73c(param_1);
    if (*(u16 *) (param_1 + 0x10a) <= 60) {
        return;
    }
    v              = *data_0214a674 * 0x10dcd + 1;
    *data_0214a674 = v;
    if ((u16) ((((u32) (u16) v) * 20) >> 16) == 0) {
        func_02047c30(param_1, 0x462);
    }
}
