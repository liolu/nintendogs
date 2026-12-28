/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_0208b820 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0213ea78[];

void func_020888d8(s32 *a);
s32 func_02088588(s32 *a, u32 b);
u32 func_020038b8(u8 *p, s32 n);
void func_02088404(s32 *a, u32 b, s32 c);
void func_02088540(s32 *a);
u64 func_02066950(void);
s32 func_020d5b28(u64 v);
s32 func_020d5b0c(void);
void func_02066910(void);
u64 func_0207f0a0(u32 a, u32 b);

u32 func_0208b5d8(u8 *param_1) {
    u8 *pp;
    u32 addr;
    s32 st[18];
    u32 uVar5;
    s32 n;
    u32 bVar1;
    u64 uv;

    addr  = (u32) data_0213ea78;
    pp    = param_1;
    uVar5 = 0;
    func_020888d8(st);
    if (func_02088588(st, addr) != 0) {
        n     = st[9] - st[8];
        uVar5 = func_020038b8(pp, n);
        func_02088404(st, uVar5, n);
        func_02088540(st);
    }
    uv = func_02066950();
    if ((s32) uv != 0) {
        bVar1 = 0;
        do {
            if (!bVar1) {
                if (func_020d5b28(uv) != 0) {
                    bVar1 = 1;
                }
            }
            if (bVar1 && func_020d5b0c()) {
                func_02066910();
            }
            uv = func_0207f0a0(1, 1);
        } while (1);
    }
    return uVar5;
}
