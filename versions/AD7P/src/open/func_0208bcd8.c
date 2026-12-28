/* compiler: 1.2/base */
/* func_0208bd84 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_0212b978[];
extern u8 data_0213f388[];
extern void func_0205f0c0(u8 *a, s32 b, void *c, u32 d);
extern void func_02088ad4(s32 *p);
extern s32 func_02088784(s32 *p, u8 *q);
extern s32 func_02003928(u8 *p, s32 a);
extern s64 func_02088600(s32 *p, s32 a, s32 b);
extern void func_0208873c(s32 *p);
extern s32 func_02078cac(s32 a, s32 b);
extern u64 func_02066934(void);
extern s32 func_020d5db8(u64 v);
extern s32 func_020d5d9c(void);
extern void func_020668f4(void);
extern u64 func_0207f0d8(u32 a, u32 b);

s32 func_0208bcd8(u8 *param_1, s32 param_2) {
    s32 blk[51];
    u32 uVar4;
    u32 *puVar6;
    s32 iVar3;
    s32 bVar1;
    u64 uVar7;
    s32 iVar5;

    uVar4  = *(u32 *) (data_0212b978 + param_2 * 24);
    puVar6 = (u32 *) data_0213f388;
    func_0205f0c0((u8 *) blk, 128, puVar6, uVar4);
    iVar5 = 0;
    func_02088ad4(&blk[32]);
    iVar3 = func_02088784(&blk[32], (u8 *) blk);
    if (iVar3 != 0) {
        puVar6 = (u32 *) (blk[42] - blk[41]);
        iVar3  = func_02003928(param_1, (s32) puVar6);
        func_02088600(&blk[32], iVar3, (s32) puVar6);
        func_0208873c(&blk[32]);
        iVar5 = func_02078cac(iVar3, 0);
    }
    uVar7 = func_02066934();
    if ((s32) uVar7 != 0) {
        bVar1 = 0;
        for (;;) {
            if (bVar1 == 0) {
                if (func_020d5db8(uVar7) != 0) {
                    bVar1 = 1;
                }
            }
            if (bVar1 != 0) {
                if (func_020d5d9c() != 0) {
                    func_020668f4();
                }
            }
            uVar7 = func_0207f0d8(1, 1);
        }
    }
    return iVar5;
}
