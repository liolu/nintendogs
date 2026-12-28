/* compiler: 1.2/base */
/* func_0208bd84 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_0212d3a0[];
extern u8 data_02140e34[];
extern void func_0205a120(u8 *a, s32 b, void *c, u32 d);
extern void func_02083b9c(s32 *p);
extern s32 func_0208384c(s32 *p, u8 *q);
extern s32 func_020869ec(u8 *p, s32 a);
extern s64 func_020836c8(s32 *p, s32 a, s32 b);
extern void func_02083804(s32 *p);
extern s32 func_02073d0c(s32 a, s32 b);
extern u64 func_02061994(void);
extern s32 func_020d6b74(u64 v);
extern s32 func_020d6b58(void);
extern void func_02061954(void);
extern u64 func_0207a138(u32 a, u32 b);

s32 func_0208c748(u8 *param_1, s32 param_2) {
    s32 blk[51];
    u32 uVar4;
    u32 *puVar6;
    s32 iVar3;
    s32 bVar1;
    u64 uVar7;
    s32 iVar5;

    uVar4  = *(u32 *) (data_0212d3a0 + param_2 * 24);
    puVar6 = (u32 *) data_02140e34;
    func_0205a120((u8 *) blk, 128, puVar6, uVar4);
    iVar5 = 0;
    func_02083b9c(&blk[32]);
    iVar3 = func_0208384c(&blk[32], (u8 *) blk);
    if (iVar3 != 0) {
        puVar6 = (u32 *) (blk[42] - blk[41]);
        iVar3  = func_020869ec(param_1, (s32) puVar6);
        func_020836c8(&blk[32], iVar3, (s32) puVar6);
        func_02083804(&blk[32]);
        iVar5 = func_02073d0c(iVar3, 0);
    }
    uVar7 = func_02061994();
    if ((s32) uVar7 != 0) {
        bVar1 = 0;
        for (;;) {
            if (bVar1 == 0) {
                if (func_020d6b74(uVar7) != 0) {
                    bVar1 = 1;
                }
            }
            if (bVar1 != 0) {
                if (func_020d6b58() != 0) {
                    func_02061954();
                }
            }
            uVar7 = func_0207a138(1, 1);
        }
    }
    return iVar5;
}
