/* compiler: 1.2/base */
/* func_ov028_0215d0e0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u32 unk_08;
    u32 unk_0c;
    u32 unk_10;
    u8 unk_14[0xc];
    s32 unk_20;
    u8 unk_24[0x8];
    s16 unk_2c;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u16 unk_08;
    u8 unk_0a[0x6];
    u16 unk_10;
} Obj;

extern u32 data_ov028_0215c030;
extern void func_ov028_0215afa0(void);
extern void func_ov028_0215b0cc(void);

extern s32 func_020c0178(u8 *p);
extern u32 func_020645f0(u32 a, void *b, u32 c);
extern void func_020bfd2c(void *a, u32 b, u32 c, u32 d, u32 e, u32 f, u16 *g);
extern void func_020c07c8(u32 a);

void func_ov028_0215b180(Obj *param_1) {
    s32 iVar2;
    s32 v;
    u16 asStack_c[2];
    Unk1 *pdata;
    s32 st;

    iVar2 = func_020c0178((u8 *) param_1);
    if (iVar2 == 0) {
        return;
    }
    v = param_1->unk_08;
    if (v > 7) {
        goto r7;
    }
    if (v >= 7) {
        goto handler;
    }
    if (v > 2) {
        return;
    }
    if (v < 0) {
        return;
    }
    if (v == 0) {
        goto state;
    }
    if (v == 2) {
        return;
    }
    return;
r7:
    if (v == 9) {
        return;
    }
    return;
state:
    pdata = (Unk1 *) (*(u8 **) &data_ov028_0215c030);
    st    = pdata->unk_20;
    if (st == 1) {
        goto s1;
    }
    if (st == 2) {
        goto s2;
    }
    return;
s1:
    if (pdata->unk_2c == 0) {
        pdata->unk_2c = 1;
    }
    return;
s2:
    iVar2        = func_020645f0(5, (void *) func_ov028_0215afa0, 0);
    asStack_c[0] = (u16) iVar2;
    if (asStack_c[0] != 0) {
        return;
    }
    pdata = (Unk1 *) (*(u8 **) &data_ov028_0215c030);
    func_020bfd2c((void *) func_ov028_0215b0cc, pdata->unk_10, (u16) pdata->unk_0c, pdata->unk_08,
                  (u16) pdata->unk_04, 0, asStack_c);
    return;
handler:
    if (*(u32 *) (*(u8 **) &data_ov028_0215c030 + 0x18) != 0) {
        ((void (*)(u8 *))(*(u32 *) (*(u8 **) &data_ov028_0215c030 + 0x18)))((u8 *) param_1);
    }
    func_020c07c8(param_1->unk_10);
}
