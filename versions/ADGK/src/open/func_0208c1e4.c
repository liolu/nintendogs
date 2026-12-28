/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_0208b820 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02140db8[];

void func_02083b9c(s32 *a);
s32 func_0208384c(s32 *a, u32 b);
u32 func_020869ec(u8 *p, s32 n);
void func_020836c8(s32 *a, u32 b, s32 c);
void func_02083804(s32 *a);
u64 func_02061994(void);
s32 func_020d6b74(u64 v);
s32 func_020d6b58(void);
void func_02061954(void);
u64 func_0207a138(u32 a, u32 b);

u32 func_0208c1e4(u8 *param_1) {
    u8 *pp;
    u32 addr;
    s32 st[18];
    u32 uVar5;
    s32 n;
    u32 bVar1;
    u64 uv;

    addr  = (u32) data_02140db8;
    pp    = param_1;
    uVar5 = 0;
    func_02083b9c(st);
    if (func_0208384c(st, addr) != 0) {
        n     = st[10] - st[9];
        uVar5 = func_020869ec(pp, n);
        func_020836c8(st, uVar5, n);
        func_02083804(st);
    }
    uv = func_02061994();
    if ((s32) uv != 0) {
        bVar1 = 0;
        do {
            if (!bVar1) {
                if (func_020d6b74(uv) != 0) {
                    bVar1 = 1;
                }
            }
            if (bVar1 && func_020d6b58()) {
                func_02061954();
            }
            uv = func_0207a138(1, 1);
        } while (1);
    }
    return uVar5;
}
