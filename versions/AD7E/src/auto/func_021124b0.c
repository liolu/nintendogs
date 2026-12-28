/* compiler: 1.2/base */
/* func_0211ce24 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0215bad0[];
extern u8 data_0214d438[];
extern u8 data_0214d450[];

typedef struct {
    u8 unk_00[0x18];
    s16 unk_18;
    s16 unk_1a;
    s32 unk_1c;
    u8 unk_20[0x4];
    s16 unk_24;
    u8 unk_26[0x2];
    s32 unk_28;
    s32 unk_2c;
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s16 unk_3c;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x14];
    s16 unk_14;
    s16 unk_16;
    u8 unk_18[0x26];
    s16 unk_3e;
    s32 unk_40;
} Obj;

extern s32 data_0215ba8c[];
extern u32 data_0215ba88;
extern u32 data_0215ba84;
extern s16 data_0215ba94[];

extern s32 *func_02003928(s32 *a, s32 b);
extern void func_020705e8(void);
extern s32 func_020727ec(s32 *a, s32 b);
extern void func_02072410(s32 a, s32 b, s32 c, s32 d);
extern void func_020737f8(s32 a);
extern s32 func_020726a0(s32 *a, s32 b, s32 c, s32 d, s32 e);
extern void func_02072710(s32 a);
extern s32 func_02072648(s32 a);
extern void func_020712b4(s32 *a);
extern void func_02116e6c(void);
extern void func_02119720(void);
extern void func_02114b94(void);
extern void func_0211a094(void);
extern void func_0211a650(void);
extern void func_0211b2e4(void);
extern void func_02073450(s32 a, s32 b);

void func_021124b0(s32 *param_1) {
    s32 *p1;
    s32 *p2;
    s32 i;
    Unk2 *r4;
    Unk1 *pp;
    s16 *puVar4;

    r4 = (Unk2 *) ((u8 *) data_0215ba8c);
    p1 = func_02003928(param_1, 0xa0000);
    p2 = func_02003928(param_1, 0x1b800);
    func_020705e8();
    data_0215ba8c[0] = func_020727ec(p1, 0xa0000);
    data_0215ba8c[1] = func_020727ec(p2, 0x1b800);
    func_02072410((s32) data_0215bad0, (s32) data_0214d438, data_0215ba8c[0], 0);
    func_020737f8(data_0215ba8c[0]);
    data_0215ba88 = func_020726a0(p1, 0x4e38, 0, 0, 0);
    data_0215ba84 = func_020726a0(p1, 0x4e38, 0, 0, 0);
    func_02072710(data_0215ba8c[1]);
    func_02072410((s32) (u32) (void *) data_0215bad0, (s32) data_0214d450, data_0215ba8c[1], 0);
    func_020737f8(data_0215ba8c[1]);
    ((Obj *) data_0215ba8c)->unk_14 = (s16) func_02072648(data_0215ba8c[1]);
    ((Obj *) data_0215ba8c)->unk_16 = -1;
    i                               = 0;
    do {
        pp         = (Unk1 *) ((u8 *) r4 + i * 2);
        i          = (s16) (i + 1);
        pp->unk_08 = -1;
    } while (i < 5);
    r4->unk_18 = 0;
    r4->unk_1a = 0;
    r4->unk_1c = 0;
    func_020712b4((s32 *) ((u8 *) r4 + 32));
    r4->unk_24                      = 0;
    r4->unk_28                      = 0;
    r4->unk_2c                      = 0;
    r4->unk_30                      = 0;
    r4->unk_34                      = 0;
    r4->unk_38                      = 0;
    r4->unk_3c                      = 0;
    ((Obj *) data_0215ba8c)->unk_3e = -1;
    ((Obj *) data_0215ba8c)->unk_40 = 0;
    func_02116e6c();
    func_02119720();
    func_02114b94();
    func_0211a094();
    func_0211a650();
    func_0211b2e4();
    func_02073450(27, *(s32 *) (u8 *) r4);
    puVar4    = (s16 *) data_0215ba94;
    *puVar4   = (s16) func_02072648(data_0215ba8c[0]);
    puVar4[5] = 0;
}
