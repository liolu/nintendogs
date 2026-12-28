/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_0208bbf4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0213eac0;
extern void func_020888d8(u32 *a);
extern s32 func_02088588(u32 *a, u32 b);
extern u32 func_020038b8(u8 *p, u32 n);
extern void func_02088404(u32 *a, u32 b, u32 c);
extern void func_02088540(u32 *a);
extern s32 func_02066950(void);
extern s32 func_020d5b28(void);
extern s32 func_020d5b0c(void);
extern void func_02066910(void);
extern void func_0207f0a0(u32 a, u32 b);

u32 func_0208b9ac(u8 *param_1) {
    u8 *pp;
    u32 uVar5;
    s32 iVar4;
    s32 bVar1;
    u32 addr;
    s32 n;
    u32 blk[18];
    {
        addr = (__typeof__(addr)) (&data_0213eac0);
        pp   = (__typeof__(pp)) (param_1);
    }
    uVar5 = 0;
    func_020888d8(blk);
    iVar4 = func_02088588(blk, addr);
    if (iVar4 != 0) {
        n     = blk[9] - blk[8];
        uVar5 = func_020038b8(pp, n);
        func_02088404(blk, uVar5, n);
        func_02088540(blk);
    }
    iVar4 = func_02066950();
    if (iVar4 != 0) {
        bVar1 = 0;
        do {
            if (bVar1 == 0) {
                if (func_020d5b28() != 0) {
                    bVar1 = 1;
                }
            }
            if (bVar1 != 0) {
                if (func_020d5b0c() != 0) {
                    func_02066910();
                }
            }
            func_0207f0a0(1, 1);
        } while (1);
    }
    return uVar5;
}
