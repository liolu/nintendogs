/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_020debf0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02131a1c;
extern u32 data_02140e64;
extern s32 func_0205a120(s32 a, s32 b, u32 c, u32 d);
extern void func_02083b9c(s32 *a);
extern s32 func_0208384c(s32 *a, s8 *b);
extern s32 func_020869ec(u8 *p, s32 a);
extern void func_020836c8(s32 *a, s32 b, s32 c);
extern void func_02083804(s32 *a);
extern s32 func_02073d0c(s32 a, s32 b);
extern u64 func_02061994(void);
extern s32 func_020d6b74(u64 v);
extern s32 func_020d6b58(void);
extern void func_02061954(void);
extern u64 func_0207a138(s32 a, s32 b);

s32 func_0208c8fc(u8 *param_1, s32 param_2) {
    s32 bVar1;
    s32 iVar3;
    s32 iVar5;
    u32 uVar4;
    s32 diff;
    u64 uVar7;
    s8 acStack_90[64];
    s32 blk[19];

    iVar3 = param_2 * 28 + (s32) &data_02131a1c;
    iVar5 = 0;
    if (*(s8 *) (iVar3 + 0x19) != 0) {
        uVar4 = *(u32 *) (iVar3 + 4);
        func_0205a120((s32) acStack_90, 64, (u32) &data_02140e64, uVar4);
        func_02083b9c(blk);
        iVar3 = func_0208384c(blk, acStack_90);
        if (iVar3 != 0) {
            diff  = blk[10] - blk[9];
            iVar5 = func_020869ec(param_1, diff);
            func_020836c8(blk, iVar5, diff);
            func_02083804(blk);
            iVar5 = func_02073d0c(iVar5, 0);
        }
        uVar7 = func_02061994();
        iVar3 = (s32) uVar7;
        if (iVar3 != 0) {
            bVar1 = 0;
            while (1) {
                if (!bVar1 && func_020d6b74(uVar7) != 0) {
                    bVar1 = 1;
                }
                if (bVar1 && func_020d6b58() != 0) {
                    func_02061954();
                }
                uVar7 = func_0207a138(1, 1);
            }
        }
    }
    return iVar5;
}
