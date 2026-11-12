/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02097ab0 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_02097ab0.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u32 data_0214187c;
extern u32 data_02141874;
extern u32 data_02141884;
extern u8 data_021418d4[];
extern u8 data_02158ebc[];
extern u32 func_020038b8(int *a, int b);
extern void func_0208c4d8(int *a, u32 *b, u32 *c);
extern void func_0205f050(u8 *a, int b, u8 *c, u32 d, u32 e);
extern u32 func_0207e5f0(u8 *a);
extern void func_02086a90(int *a, int *b);
void func_02097a68(int *param_1, u32 param_2, u32 param_3) {
    int *piVar1;
    int *piVar2;
    u8 buf[64];

    piVar1 = (int *) func_020038b8(param_1, 0x20);
    func_0208c4d8(param_1, (u32 *) data_0214187c, (u32 *) data_02141874);
    func_0205f050(buf, 0x40, data_021418d4, data_0214187c, data_02141884);
    piVar2 = (int *) func_0207e5f0(buf);
    func_02086a90(piVar1, piVar2);
    *(int **) data_02158ebc = piVar1;
}
