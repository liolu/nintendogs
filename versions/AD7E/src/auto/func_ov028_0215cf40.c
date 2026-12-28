/* compiler: 1.2/base */
/* func_ov028_0215d0e0_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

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

extern void func_ov028_0215cd60(void);
extern void func_ov028_0215ce8c(void);

extern s32 func_020ab518(u8 *p);
extern u32 func_02064a40(u32 a, void *b, u32 c);
extern void func_020ab090(void *a, u32 b, u32 c, u32 d, u32 e, u32 f, u16 *g);
extern void func_020abbb4(u32 a);

void func_ov028_0215cf40(Obj *param_1) {
    s32 iVar2;
    s32 v;
    u16 asStack_c[2];
    Unk1 *pdata;
    s32 st;

    iVar2 = func_020ab518((u8 *) param_1);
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
    pdata = (Unk1 *) (*(u8 **) &data_ov028_0215ddf0);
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
    iVar2        = func_02064a40(5, (void *) func_ov028_0215cd60, 0);
    asStack_c[0] = (u16) iVar2;
    if (asStack_c[0] != 0) {
        return;
    }
    pdata = (Unk1 *) (*(u8 **) &data_ov028_0215ddf0);
    func_020ab090((void *) func_ov028_0215ce8c, pdata->unk_10, (u16) pdata->unk_0c, pdata->unk_08, (u16) pdata->unk_04, 0,
                  asStack_c);
    return;
handler:
    if (*(u32 *) (*(u8 **) &data_ov028_0215ddf0 + 0x18) != 0) {
        ((void (*)(u8 *))(*(u32 *) (*(u8 **) &data_ov028_0215ddf0 + 0x18)))((u8 *) param_1);
    }
    func_020abbb4(param_1->unk_10);
}
