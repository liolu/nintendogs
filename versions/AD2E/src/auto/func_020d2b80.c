/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02097ab0 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_02097ab0.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u32 data_02143c6c;
extern u32 data_02143c64;
extern u32 data_02143c74;
extern u8 data_02143cc4[];
extern u8 data_02159e5c[];
extern u32 func_020038a8(int *a, int b);
extern void func_020c78f4(int *a, u32 *b, u32 *c);
extern void func_0205ece8(u8 *a, int b, u8 *c, u32 d, u32 e);
extern u32 func_0207e0d0(u8 *a);
extern void func_02086548(int *a, int *b);
void func_020d2b80(int *param_1, u32 param_2, u32 param_3) {
    int *piVar1;
    int *piVar2;
    u8 buf[64];

    piVar1 = (int *) func_020038a8(param_1, 0x20);
    func_020c78f4(param_1, (u32 *) data_02143c6c, (u32 *) data_02143c64);
    func_0205ece8(buf, 0x40, data_02143cc4, data_02143c6c, data_02143c74);
    piVar2 = (int *) func_0207e0d0(buf);
    func_02086548(piVar1, piVar2);
    *(int **) data_02159e5c = piVar1;
}
