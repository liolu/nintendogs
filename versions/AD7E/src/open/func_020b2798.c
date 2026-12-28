/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_0208b820 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02141654[];

void func_02088ad4(s32 *a);
s32 func_02088784(s32 *a, u32 b);
u32 func_02003928(u8 *p, s32 n);
void func_02088600(s32 *a, u32 b, s32 c);
void func_0208873c(s32 *a);
u64 func_02066934(void);
s32 func_020aaa10(u64 v);
s32 func_020aa9f4(void);
void func_020668f4(void);
u64 func_0207f0d8(u32 a, u32 b);

u32 func_020b2798(u8 *param_1) {
    u8 *pp;
    u32 addr;
    s32 st[18];
    u32 uVar5;
    s32 n;
    u32 bVar1;
    u64 uv;

    addr  = (u32) data_02141654;
    pp    = param_1;
    uVar5 = 0;
    func_02088ad4(st);
    if (func_02088784(st, addr) != 0) {
        n     = st[10] - st[9];
        uVar5 = func_02003928(pp, n);
        func_02088600(st, uVar5, n);
        func_0208873c(st);
    }
    uv = func_02066934();
    if ((s32) uv != 0) {
        bVar1 = 0;
        do {
            if (!bVar1) {
                if (func_020aaa10(uv) != 0) {
                    bVar1 = 1;
                }
            }
            if (bVar1 && func_020aa9f4()) {
                func_020668f4();
            }
            uv = func_0207f0d8(1, 1);
        } while (1);
    }
    return uVar5;
}
