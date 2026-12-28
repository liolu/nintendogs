/* compiler: 1.2/b56 */
/* func_ov019_02160638_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x1e];
    s16 unk_1e;
    u8 unk_20[0xc];
    s16 unk_2c;
    u8 unk_2e[0x2];
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
} Obj;

extern s32 func_ov019_0215cb08(int a);
extern void func_ov019_0215c8e8(int a, int b);
extern s32 func_ov019_0215c900(int a);
extern void func_ov019_0215c934(int a, s32 *b);
extern void func_ov019_0215c910(int a, s32 *b);
extern void func_ov019_0215c970(int a, s32 *b);
extern s32 func_ov019_0215c988(int a);
extern s32 func_ov019_0215c9d4(int a);
extern void func_02068624(int a, s32 *b, s32 *c);
extern void func_01ff89d0(s32 *a);
extern void func_01ff832c(s32 a, s32 *b, s32 *c, s32 *d);

void func_ov019_02160498(int param_1) {
    s32 st[18];
    int iVar1;
    s32 uVar3;
    s32 uVar4;

    iVar1 = func_ov019_0215cb08(((Obj *) param_1)->unk_2c);
    if (iVar1 == 0) {
        return;
    }
    func_ov019_0215c8e8(iVar1, param_1 + 0x3c);
    if (func_ov019_0215c900(iVar1) != 0) {
        goto pathB;
    }
    func_ov019_0215c934(iVar1, &st[0]);
    st[3] = 0;
    st[4] = 0x1000;
    st[5] = 0;
    func_ov019_0215c970(iVar1, &st[6]);
    func_02068624(param_1 + 0x3c, &st[6], &st[6]);
    func_01ff89d0(&st[6]);
    ((Obj *) param_1)->unk_30 = 0;
    ((Obj *) param_1)->unk_34 = 0;
    ((Obj *) param_1)->unk_38 = 0;
    uVar3                     = func_ov019_0215c988(iVar1);
    uVar4                     = func_ov019_0215c9d4(iVar1);
    func_01ff832c(uVar4 * 46, &st[0], (s32 *) (param_1 + 48), (s32 *) (param_1 + 48));
    func_01ff832c(uVar3 * 224, &st[3], (s32 *) (param_1 + 48), (s32 *) (param_1 + 48));
    if (uVar3 < 0) {
        uVar3 = -uVar3;
    }
    func_01ff832c(uVar3 * 46, &st[6], (s32 *) (param_1 + 48), (s32 *) (param_1 + 48));
    {
        s32 cl = ((Obj *) param_1)->unk_34;
        if (cl > 3200) {
            *(s32 *) ((u32) param_1 + 0x34) = 3200;
        } else if (cl < -3200) {
            *(s32 *) ((u32) param_1 + 0x34) = -3200;
        }
    }
    ((Obj *) param_1)->unk_1e = 1;
    return;
pathB:
    uVar3 = func_ov019_0215c988(iVar1);
    if (uVar3 >= -10) {
        return;
    }
    func_ov019_0215c934(iVar1, &st[9]);
    func_ov019_0215c910(iVar1, &st[12]);
    func_ov019_0215c970(iVar1, &st[15]);
    func_02068624(param_1 + 0x3c, &st[15], &st[15]);
    func_01ff89d0(&st[15]);
    ((Obj *) param_1)->unk_30 = 0;
    ((Obj *) param_1)->unk_34 = 0;
    ((Obj *) param_1)->unk_38 = 0;
    uVar3                     = func_ov019_0215c9d4(iVar1);
    func_01ff832c(uVar3 * 48, &st[9], (s32 *) (param_1 + 48), (s32 *) (param_1 + 48));
    func_01ff832c(-3456, &st[12], (s32 *) (param_1 + 48), (s32 *) (param_1 + 48));
    func_01ff832c(-16, &st[15], (s32 *) (param_1 + 48), (s32 *) (param_1 + 48));
    ((Obj *) param_1)->unk_1e = 6;
}
