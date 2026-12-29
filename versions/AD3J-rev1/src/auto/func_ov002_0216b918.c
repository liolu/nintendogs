/* compiler: 1.2/base */
/* func_ov003_0216fd90 from chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern void func_02026bcc(u8 *p);
extern u8 func_020254f0(u8 *p);
void func_ov002_0216b918(u8 *param_1) {
    *(u16 *) (param_1 + 0x150) = 0x17c;
    func_02026bcc(param_1);
    func_020254f0(param_1);
    *(u32 *) (param_1 + 0x188) = *(u32 *) (param_1 + 0x188) | 1;
}
