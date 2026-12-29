/* compiler: 1.2/base */
/* func_ov003_0216fd90 from chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern void func_02030544(u8 *p);
extern u8 func_0202ee68(u8 *p);
void func_ov002_0216a758(u8 *param_1) {
    *(u16 *) (param_1 + 0x150) = 0x17c;
    func_02030544(param_1);
    func_0202ee68(param_1);
    *(u32 *) (param_1 + 0x188) = *(u32 *) (param_1 + 0x188) | 1;
}
