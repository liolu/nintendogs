/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02006084 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_02006084.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern u8 data_0214addc[];
extern u8 data_0214add8[];
extern void func_02087bec(s32 *p);
extern void func_0208789c(s32 *p, u8 *q);
extern s32 func_020038a8(u8 *p, s32 a);
extern void func_02087740(s32 *p, s32 a, s32 b);
extern void func_02087854(s32 *p);
extern u32 *func_02006b9c(s32 a);
extern u32 *func_02006b68(s32 a);
void func_02006074(u8 *param_1, u8 *param_2, u8 *param_3) {
    s32 blk[17];
    s32 iVar1;
    s32 iVar4;
    u32 *piVar2;
    u32 *piVar3;

    if (*(u32 *) data_0214addc != 0) {
        return;
    }
    func_02087bec(blk);
    func_0208789c(blk, param_2);
    iVar4 = blk[9] - blk[8];
    iVar1 = func_020038a8(param_1, iVar4);
    func_02087740(blk, iVar1, iVar4);
    func_02087854(blk);
    piVar2                  = func_02006b9c(iVar1);
    *(u32 **) data_0214addc = piVar2;
    func_0208789c(blk, param_3);
    iVar4 = blk[9] - blk[8];
    iVar1 = func_020038a8(param_1, iVar4);
    func_02087740(blk, iVar1, iVar4);
    func_02087854(blk);
    piVar3                  = func_02006b68(iVar1);
    *(u32 **) data_0214add8 = piVar3;
}
