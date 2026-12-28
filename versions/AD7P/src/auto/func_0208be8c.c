/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_020dde34 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0212ff4c;
extern u32 data_0213f3b8;
extern s32 func_0205f0c0(s32 a, s32 b, u32 c, u32 d);
extern void func_02088ad4(s32 *a);
extern s32 func_02088784(s32 *a, s8 *b);
extern s32 func_02003928(u8 *p, s32 a);
extern void func_02088600(s32 *a, s32 b, s32 c);
extern void func_0208873c(s32 *a);
extern s32 func_02078cac(s32 a, s32 b);
extern u64 func_02066934(void);
extern s32 func_020d5db8(u64 v);
extern s32 func_020d5d9c(void);
extern void func_020668f4(void);
extern u64 func_0207f0d8(s32 a, s32 b);

s32 func_0208be8c(u8 *param_1, s32 param_2) {
    s32 bVar1;
    s32 iVar3;
    s32 iVar5;
    u32 uVar4;
    s32 diff;
    u64 uVar7;
    s8 acStack_90[64];
    s32 blk[19];

    iVar3 = param_2 * 28 + (s32) &data_0212ff4c;
    iVar5 = 0;
    if (*(s8 *) (iVar3 + 0x19) != 0) {
        uVar4 = *(u32 *) (iVar3 + 4);
        func_0205f0c0((s32) acStack_90, 64, (u32) &data_0213f3b8, uVar4);
        func_02088ad4(blk);
        iVar3 = func_02088784(blk, acStack_90);
        if (iVar3 != 0) {
            diff  = blk[10] - blk[9];
            iVar5 = func_02003928(param_1, diff);
            func_02088600(blk, iVar5, diff);
            func_0208873c(blk);
            iVar5 = func_02078cac(iVar5, 0);
        }
        uVar7 = func_02066934();
        iVar3 = (s32) uVar7;
        if (iVar3 != 0) {
            bVar1 = 0;
            while (1) {
                if (!bVar1 && func_020d5db8(uVar7) != 0) {
                    bVar1 = 1;
                }
                if (bVar1 && func_020d5d9c() != 0) {
                    func_020668f4();
                }
                uVar7 = func_0207f0d8(1, 1);
            }
        }
    }
    return iVar5;
}
