/* compiler: 1.2/b56 */
/* func_ov019_0216052c_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x1e];
    u16 unk_1e;
    u8 unk_20[0xc];
    s16 unk_2c;
    u8 unk_2e[0x2];
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    u8 unk_3c[0x70];
    u8 *unk_ac;
} Obj;

extern s32 func_ov019_0215cb08(s32 a);
extern void func_ov019_0215c8e8(s32 a, s32 *b);
extern void func_02068624(s32 *a, void *b, s32 *c);

void func_ov019_0216038c(Obj *param_1) {
    s32 iVar4;
    s32 aStack[3];
    iVar4 = func_ov019_0215cb08((s16) param_1->unk_2c);
    if (iVar4 == 0) {
        return;
    }
    if (param_1->unk_34 > 0) {
        *(s32 *) (param_1->unk_ac + 8) = 1;
    }
    if (*(s32 *) (param_1->unk_ac + 8) != 0) {
        func_ov019_0215c8e8(iVar4, aStack);
        func_02068624(aStack, (u8 *) param_1 + 0x3c, aStack);
        param_1->unk_30 = (param_1->unk_30 + aStack[0]) >> 2;
        param_1->unk_38 = (param_1->unk_38 + aStack[2]) >> 2;
        if (((s32) ((((s64) (aStack[2]) * (aStack[2])) + 0x800) >> 12)) +
                (((s32) ((((s64) (aStack[0]) * (aStack[0])) + 0x800) >> 12)) +
                 ((s32) ((((s64) (aStack[1]) * (aStack[1])) + 0x800) >> 12))) <
            0x802) {
            param_1->unk_1e = 3;
        }
        return;
    }
}
