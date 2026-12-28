/* compiler: 1.2/base */
/* func_0208bd84 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_0212b0d8[];
extern u8 data_0213eaf4[];
extern void func_0205f050(u8 *a, s32 b, void *c, u32 d);
extern void func_020888d8(s32 *p);
extern s32 func_02088588(s32 *p, u8 *q);
extern s32 func_020038b8(u8 *p, s32 a);
extern s64 func_02088404(s32 *p, s32 a, s32 b);
extern void func_02088540(s32 *p);
extern s32 func_02078c64(s32 a, s32 b);
extern u64 func_02066950(void);
extern s32 func_020d5b28(u64 v);
extern s32 func_020d5b0c(void);
extern void func_02066910(void);
extern u64 func_0207f0a0(u32 a, u32 b);

s32 func_0208bb3c(u8 *param_1, s32 param_2) {
    s32 blk[49];
    u32 uVar4;
    u32 *puVar6;
    s32 iVar3;
    s32 bVar1;
    u64 uVar7;
    s32 iVar5;

    uVar4  = *(u32 *) (data_0212b0d8 + param_2 * 24);
    puVar6 = (u32 *) data_0213eaf4;
    func_0205f050((u8 *) blk, 128, puVar6, uVar4);
    iVar5 = 0;
    func_020888d8(&blk[32]);
    iVar3 = func_02088588(&blk[32], (u8 *) blk);
    if (iVar3 != 0) {
        puVar6 = (u32 *) (blk[41] - blk[40]);
        iVar3  = func_020038b8(param_1, (s32) puVar6);
        func_02088404(&blk[32], iVar3, (s32) puVar6);
        func_02088540(&blk[32]);
        iVar5 = func_02078c64(iVar3, 0);
    }
    uVar7 = func_02066950();
    if ((s32) uVar7 != 0) {
        bVar1 = 0;
        for (;;) {
            if (bVar1 == 0) {
                if (func_020d5b28(uVar7) != 0) {
                    bVar1 = 1;
                }
            }
            if (bVar1 != 0) {
                if (func_020d5b0c() != 0) {
                    func_02066910();
                }
            }
            uVar7 = func_0207f0a0(1, 1);
        }
    }
    return iVar5;
}
