/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0208cb94 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_0208cb94.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern u32 func_0207887c(u32 *p);
extern void func_02074820(u32 a);
extern void func_02074724(u32 a);
extern void func_0207480c(u32 a, u32 b, u32 c);
extern void func_0207471c(u32 a, u32 b);
extern void func_02074730(u32 a, u32 b);
extern void func_020746b0(u32 a, u32 b);
extern u32 func_020788bc(u32 a);
extern void func_02074314(u32 a, u32 b);
void func_0208c94c(u8 *param_1) {
    u32 *piVar3;
    u32 iVar1;
    int iVar2;
    if ((*(u16 *) (2 + param_1) & 1) == 0) {
        return;
    }
    *(u16 *) (param_1 + 2) = *(u16 *) (2 + (u32) param_1) & ~1;
    piVar3                 = *(u32 **) (0xa0 + param_1);
    iVar1                  = func_0207887c(piVar3);
    if (iVar1 != 0) {
        func_02074820((u32) iVar1);
        func_02074724(iVar1);
        func_0207480c(iVar1, 0, *(u32 *) (0xb0 + param_1));
        func_0207471c((s32) iVar1, *(u32 *) (param_1 + 0xb8));
        func_02074730((int) iVar1, 1);
        func_020746b0(iVar1, 1);
    }
    iVar2 = func_020788bc((u32) piVar3);
    if (iVar1 != 0) {
        func_02074314(iVar2, iVar1);
        return;
    }
}
