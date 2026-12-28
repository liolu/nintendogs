/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_0208bbf4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0213f354;
extern void func_02088ad4(u32 *a);
extern s32 func_02088784(u32 *a, u32 b);
extern u32 func_02003928(u8 *p, u32 n);
extern void func_02088600(u32 *a, u32 b, u32 c);
extern void func_0208873c(u32 *a);
extern s32 func_02066934(void);
extern s32 func_020d5db8(void);
extern s32 func_020d5d9c(void);
extern void func_020668f4(void);
extern void func_0207f0d8(u32 a, u32 b);

u32 func_0208bb48(u8 *param_1) {
    u8 *pp;
    u32 uVar5;
    s32 iVar4;
    s32 bVar1;
    u32 addr;
    s32 n;
    u32 blk[18];
    {
        addr = (__typeof__(addr)) (&data_0213f354);
        pp   = (__typeof__(pp)) (param_1);
    }
    uVar5 = 0;
    func_02088ad4(blk);
    iVar4 = func_02088784(blk, addr);
    if (iVar4 != 0) {
        n     = blk[10] - blk[9];
        uVar5 = func_02003928(pp, n);
        func_02088600(blk, uVar5, n);
        func_0208873c(blk);
    }
    iVar4 = func_02066934();
    if (iVar4 != 0) {
        bVar1 = 0;
        do {
            if (bVar1 == 0) {
                if (func_020d5db8() != 0) {
                    bVar1 = 1;
                }
            }
            if (bVar1 != 0) {
                if (func_020d5d9c() != 0) {
                    func_020668f4();
                }
            }
            func_0207f0d8(1, 1);
        } while (1);
    }
    return uVar5;
}
