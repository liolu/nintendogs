/* compiler: 1.2/base */
/* func_0208c03c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02140e74[];
extern u8 data_02140e8c[];
void func_02083b9c(s32 *a);
s32 func_0208384c(s32 *a, u8 *b);
s32 func_020869ec(s32 *p, u32 n);
void func_020836c8(s32 *a, s32 b, u32 c);
void func_02083804(s32 *a);
s32 func_02073d0c(s32 a, u32 b);
u64 func_02061994(void);
s32 func_020d6b74(s32 a, s32 b);
s32 func_020d6b58(void);
void func_02061954(void);
u64 func_0207a138(u32 a, u32 b);

s32 func_0208ca00(s32 *param_1, s32 param_2, u32 param_3, u32 param_4) {
    s32 iVar5;
    u8 *pcVar4;
    s32 buf[18];
    s32 h;
    s32 bVar1;
    u64 uVar6;

    iVar5  = 0;
    pcVar4 = 0;
    if (param_2 != 27) {
        if (param_2 == 31) {
            pcVar4 = data_02140e8c;
        }
    } else {
        pcVar4 = data_02140e74;
    }
    if (pcVar4 == 0) {
        goto done;
    }
    iVar5 = 0;
    func_02083b9c(buf);
    if (func_0208384c(buf, pcVar4) != 0) {
        param_3 = buf[10] - buf[9];
        h       = func_020869ec(param_1, param_3);
        func_020836c8(buf, h, param_3);
        func_02083804(buf);
        iVar5 = func_02073d0c(h, 0);
    }
    uVar6 = func_02061994();
    if ((s32) uVar6 == 0) {
        goto done;
    }
    bVar1 = 0;
    for (;;) {
        if (!bVar1) {
            if (func_020d6b74((s32) uVar6, (s32) (uVar6 >> 32)) != 0) {
                bVar1 = 1;
            }
        }
        if (bVar1) {
            if (func_020d6b58() != 0) {
                func_02061954();
            }
        }
        uVar6 = func_0207a138(1, 1);
    }
done:
    return iVar5;
}
