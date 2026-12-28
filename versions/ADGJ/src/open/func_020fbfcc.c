/* compiler: 1.2/base */
/* func_0208c03c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02143850[];
extern u8 data_02143868[];
void func_020c6ab8(s32 *a);
s32 func_020c6768(s32 *a, u8 *b);
s32 func_02003844(s32 *p, u32 n);
void func_020c660c(s32 *a, s32 b, u32 c);
void func_020c6720(s32 *a);
s32 func_020a8c00(s32 a, u32 b);
u64 func_02097578(void);
s32 func_02084b40(s32 a, s32 b);
s32 func_02084b24(void);
void func_02097538(void);
u64 func_020aee3c(u32 a, u32 b);

s32 func_020fbfcc(s32 *param_1, s32 param_2, u32 param_3, u32 param_4) {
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
            pcVar4 = data_02143868;
        }
    } else {
        pcVar4 = data_02143850;
    }
    if (pcVar4 == 0) {
        goto done;
    }
    iVar5 = 0;
    func_020c6ab8(buf);
    if (func_020c6768(buf, pcVar4) != 0) {
        param_3 = buf[9] - buf[8];
        h       = func_02003844(param_1, param_3);
        func_020c660c(buf, h, param_3);
        func_020c6720(buf);
        iVar5 = func_020a8c00(h, 0);
    }
    uVar6 = func_02097578();
    if ((s32) uVar6 == 0) {
        goto done;
    }
    bVar1 = 0;
    for (;;) {
        if (!bVar1) {
            if (func_02084b40((s32) uVar6, (s32) (uVar6 >> 32)) != 0) {
                bVar1 = 1;
            }
        }
        if (bVar1) {
            if (func_02084b24() != 0) {
                func_02097538();
            }
        }
        uVar6 = func_020aee3c(1, 1);
    }
done:
    return iVar5;
}
