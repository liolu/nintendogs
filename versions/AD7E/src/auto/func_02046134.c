/* compiler: 1.2/base */
/* func_02046454 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T12;

extern s32 func_0203580c(u8 *p, s32 a);
extern s32 func_020365e8(u8 *p);
extern u32 func_020281a0(u8 *p);
extern void func_020685f8(s32 *a, s32 *b, s32 *c);
extern void func_020276d8(s32 a, s32 *b);
extern void func_020270ec(s32 a, u32 b);
extern s32 func_02046a40(u8 *p, s32 a, s32 b);
extern void func_0203e978(u8 *p, u32 n);

void func_02046134(u8 *param_1, s32 param_2, s32 param_3, s32 *param_4, s32 param_5, s16 param_6) {
    s32 L[6];
    s32 iVar5;
    u32 uVar6;
    s32 fx;
    s32 sum;
    iVar5 = func_0203580c(param_1, param_3);
    if (iVar5 != 0) {
        iVar5 = func_020365e8(param_1);
        if (iVar5 != 0) {
            uVar6 = func_020281a0((u8 *) iVar5);
            fx    = ((s32) (((s64) ((s32) uVar6) * (0x233c) + 0x800) >> 12));
            func_020685f8((s32 *) (iVar5 + 0x928), param_4, L);
            sum = ((s32) (((s64) (L[2]) * (L[2]) + 0x800) >> 12)) +
                  (((s32) (((s64) (L[0]) * (L[0]) + 0x800) >> 12)) + ((s32) (((s64) (L[1]) * (L[1]) + 0x800) >> 12)));
            if (sum < ((s32) (((s64) fx * (fx) + 0x800) >> 12))) {
                func_020276d8(iVar5, L + 3);
                func_020685f8(L + 3, (s32 *) (param_1 + 0x2a0), L + 3);
                L[3]                     = ((s32) (((s64) (L[3]) * (0x400) + 0x800) >> 12));
                L[4]                     = ((s32) (((s64) (L[4]) * (0x400) + 0x800) >> 12));
                L[5]                     = ((s32) (((s64) (L[5]) * (0x400) + 0x800) >> 12));
                *(T12 *) (iVar5 + 0x260) = *(T12 *) (L + 3);
                func_020270ec(iVar5, 2);
            }
        }
    }
    iVar5 = func_02046a40(param_1, param_2, 0);
    if (iVar5 == 0) {
        if (param_5 != 0) {
            func_0203e978(param_1, param_6);
        }
    }
}
