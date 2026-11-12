/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02006084 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_02006084.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed int s32;
extern u8 data_0214e85c[];
extern u8 data_0214e858[];
extern void func_020888d8(s32 *p);
extern void func_02088588(s32 *p, u8 *q);
extern s32 func_020038b8(u8 *p, s32 a);
extern void func_02088404(s32 *p, s32 a, s32 b);
extern void func_02088540(s32 *p);
extern u32 *func_02006bac(s32 a);
extern u32 *func_02006b78(s32 a);
void func_02006084(u8 *param_1, u8 *param_2, u8 *param_3) {
    s32 blk[17];
    s32 iVar1;
    s32 iVar4;
    u32 *piVar2;
    u32 *piVar3;

    if (*(u32 *) data_0214e85c != 0) {
        return;
    }
    func_020888d8(blk);
    func_02088588(blk, param_2);
    iVar4 = blk[9] - blk[8];
    iVar1 = func_020038b8(param_1, iVar4);
    func_02088404(blk, iVar1, iVar4);
    func_02088540(blk);
    piVar2                  = func_02006bac(iVar1);
    *(u32 **) data_0214e85c = piVar2;
    func_02088588(blk, param_3);
    iVar4 = blk[9] - blk[8];
    iVar1 = func_020038b8(param_1, iVar4);
    func_02088404(blk, iVar1, iVar4);
    func_02088540(blk);
    piVar3                  = func_02006b78(iVar1);
    *(u32 **) data_0214e858 = piVar3;
}
