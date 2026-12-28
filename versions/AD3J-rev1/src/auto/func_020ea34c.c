/* compiler: 1.2/base */
/* func_0209b564 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02154cfc[];
extern u8 data_021470b8[];
extern u8 data_021470d0[];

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

extern s32 data_02154cb8[];
extern u32 data_02154cb4;
extern u32 data_02154cb0;
extern s16 data_02154cc0[];

extern s32 *func_02003844(s32 *a, s32 b);
extern void func_02071624(void);
extern s32 func_02073770(s32 *a, s32 b);
extern void func_020733d8(s32 a, s32 b, s32 c, s32 d);
extern void func_02074818(s32 a);
extern s32 func_02073638(s32 *a, s32 b, s32 c, s32 d, s32 e);
extern void func_020736a8(s32 a);
extern s32 func_020735e0(s32 a);
extern void func_02072294(s32 *a);
extern void func_020eec4c(void);
extern void func_020f13dc(void);
extern void func_020ec9e8(void);
extern void func_020f1d50(void);
extern void func_020f230c(void);
extern void func_020f2fa0(void);
extern void func_02074110(s32 a, s32 b);

void func_020ea34c(s32 *param_1) {
    s32 *p1;
    s32 *p2;
    s32 i;
    Unk2 *r4;
    Unk1 *pp;
    s16 *puVar4;

    r4 = (Unk2 *) ((u8 *) data_02154cb8);
    p1 = func_02003844(param_1, 0xa0000);
    p2 = func_02003844(param_1, 0x1b800);
    func_02071624();
    data_02154cb8[0] = func_02073770(p1, 0xa0000);
    data_02154cb8[1] = func_02073770(p2, 0x1b800);
    func_020733d8((s32) data_02154cfc, (s32) data_021470b8, data_02154cb8[0], 0);
    func_02074818(data_02154cb8[0]);
    data_02154cb4 = func_02073638(p1, 0x4e38, 0, 0, 0);
    data_02154cb0 = func_02073638(p1, 0x4e38, 0, 0, 0);
    func_020736a8(data_02154cb8[1]);
    func_020733d8((s32) (u32) (void *) data_02154cfc, (s32) data_021470d0, data_02154cb8[1], 0);
    func_02074818(data_02154cb8[1]);
    ((Obj *) data_02154cb8)->unk_14 = (s16) func_020735e0(data_02154cb8[1]);
    ((Obj *) data_02154cb8)->unk_16 = -1;
    i                               = 0;
    do {
        pp         = (Unk1 *) ((u8 *) r4 + i * 2);
        i          = (s16) (i + 1);
        pp->unk_08 = -1;
    } while (i < 5);
    r4->unk_18 = 0;
    r4->unk_1a = 0;
    r4->unk_1c = 0;
    func_02072294((s32 *) ((u8 *) r4 + 32));
    r4->unk_24                      = 0;
    r4->unk_28                      = 0;
    r4->unk_2c                      = 0;
    r4->unk_30                      = 0;
    r4->unk_34                      = 0;
    r4->unk_38                      = 0;
    r4->unk_3c                      = 0;
    ((Obj *) data_02154cb8)->unk_3e = -1;
    ((Obj *) data_02154cb8)->unk_40 = 0;
    func_020eec4c();
    func_020f13dc();
    func_020ec9e8();
    func_020f1d50();
    func_020f230c();
    func_020f2fa0();
    func_02074110(27, *(s32 *) (u8 *) r4);
    puVar4    = (s16 *) data_02154cc0;
    *puVar4   = (s16) func_020735e0(data_02154cb8[0]);
    puVar4[5] = 0;
}
