/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02097ab0 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_02097ab0.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u32 data_0213e55c;
extern u32 data_0213e554;
extern u32 data_0213e564;
extern u8 data_0213e5b4[];
extern u8 data_021534ec[];
extern u32 func_020038a8(int *a, int b);
extern void func_0208a0fc(int *a, u32 *b, u32 *c);
extern void func_0205ebd4(u8 *a, int b, u8 *c, u32 d, u32 e);
extern u32 func_0207d86c(u8 *a);
extern void func_02085e18(int *a, int *b);
void func_02094efc(int *param_1, u32 param_2, u32 param_3) {
    int *piVar1;
    int *piVar2;
    u8 buf[64];

    piVar1 = (int *) func_020038a8(param_1, 0x20);
    func_0208a0fc(param_1, (u32 *) data_0213e55c, (u32 *) data_0213e554);
    func_0205ebd4(buf, 0x40, data_0213e5b4, data_0213e55c, data_0213e564);
    piVar2 = (int *) func_0207d86c(buf);
    func_02085e18(piVar1, piVar2);
    *(int **) data_021534ec = piVar1;
}
