/* compiler: 1.2/base */
/* func_020460c4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T12;

extern s32 func_0203ec38(u8 *p, s32 a);
extern s32 func_0203fa18(u8 *p);
extern u32 func_02031a70(u8 *p);
extern void func_0209924c(s32 *a, s32 *b, s32 *c);
extern void func_02030fa8(s32 a, s32 *b);
extern void func_020309bc(s32 a, u32 b);
extern s32 func_0204fc1c(u8 *p, s32 a, s32 b);
extern void func_02047c30(u8 *p, u32 n);

void func_0204f318(u8 *param_1, s32 param_2, s32 param_3, s32 *param_4, s32 param_5, s16 param_6) {
    s32 L[6];
    s32 iVar5;
    u32 uVar6;
    s32 fx;
    s32 sum;
    iVar5 = func_0203ec38(param_1, param_3);
    if (iVar5 != 0) {
        iVar5 = func_0203fa18(param_1);
        if (iVar5 != 0) {
            uVar6 = func_02031a70((u8 *) iVar5);
            fx    = ((s32) (((s64) ((s32) uVar6) * (0x233c) + 0x800) >> 12));
            func_0209924c((s32 *) (iVar5 + 0x2d0), param_4, L);
            sum = ((s32) (((s64) (L[2]) * (L[2]) + 0x800) >> 12)) +
                  (((s32) (((s64) (L[0]) * (L[0]) + 0x800) >> 12)) + ((s32) (((s64) (L[1]) * (L[1]) + 0x800) >> 12)));
            if (sum < ((s32) (((s64) (fx) * (fx) + 0x800) >> 12))) {
                func_02030fa8(iVar5, L + 3);
                func_0209924c(L + 3, (s32 *) (param_1 + 0x2a0), L + 3);
                L[3]                     = ((s32) (((s64) (L[3]) * (0x400) + 0x800) >> 12));
                L[4]                     = ((s32) (((s64) (L[4]) * (0x400) + 0x800) >> 12));
                L[5]                     = ((s32) (((s64) (L[5]) * (0x400) + 0x800) >> 12));
                *(T12 *) (iVar5 + 0x260) = *(T12 *) (L + 3);
                func_020309bc(iVar5, 2);
            }
        }
    }
    iVar5 = func_0204fc1c(param_1, param_2, 0);
    if (iVar5 == 0) {
        if (param_5 != 0) {
            func_02047c30(param_1, param_6);
            return;
        }
        return;
    }
    return;
}
