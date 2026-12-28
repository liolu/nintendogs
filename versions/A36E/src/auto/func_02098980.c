/* compiler: 1.2/base */
/* func_0209b564 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0215354c[];
extern u8 data_0213eb70[];
extern u8 data_0213eb88[];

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

extern s32 data_02153508[];
extern u32 data_02153504;
extern u32 data_02153500;
extern s16 data_02153510[];

extern s32 *func_020038a8(s32 *a, s32 b);
extern void func_0206f8d8(void);
extern s32 func_02071af8(s32 *a, s32 b);
extern void func_02071744(s32 a, s32 b, s32 c, s32 d);
extern void func_02072b04(s32 a);
extern s32 func_020719c0(s32 *a, s32 b, s32 c, s32 d, s32 e);
extern void func_02071a30(s32 a);
extern s32 func_02071968(s32 a);
extern void func_020705a8(s32 *a);
extern void func_0209d24c(void);
extern void func_0209fa44(void);
extern void func_0209b01c(void);
extern void func_020a03b8(void);
extern void func_020a0974(void);
extern void func_020a1608(void);
extern void func_0207275c(s32 a, s32 b);

void func_02098980(s32 *param_1) {
    s32 *p1;
    s32 *p2;
    s32 i;
    Unk2 *r4;
    Unk1 *pp;
    s16 *puVar4;

    r4 = (Unk2 *) ((u8 *) data_02153508);
    p1 = func_020038a8(param_1, 0xa0000);
    p2 = func_020038a8(param_1, 0x1b800);
    func_0206f8d8();
    data_02153508[0] = func_02071af8(p1, 0xa0000);
    data_02153508[1] = func_02071af8(p2, 0x1b800);
    func_02071744((s32) data_0215354c, (s32) data_0213eb70, data_02153508[0], 0);
    func_02072b04(data_02153508[0]);
    data_02153504 = func_020719c0(p1, 0x4e38, 0, 0, 0);
    data_02153500 = func_020719c0(p1, 0x4e38, 0, 0, 0);
    func_02071a30(data_02153508[1]);
    func_02071744((s32) (u32) (void *) data_0215354c, (s32) data_0213eb88, data_02153508[1], 0);
    func_02072b04(data_02153508[1]);
    ((Obj *) data_02153508)->unk_14 = (s16) func_02071968(data_02153508[1]);
    ((Obj *) data_02153508)->unk_16 = -1;
    i                               = 0;
    do {
        pp         = (Unk1 *) ((u8 *) r4 + i * 2);
        i          = (s16) (i + 1);
        pp->unk_08 = -1;
    } while (i < 5);
    r4->unk_18 = 0;
    r4->unk_1a = 0;
    r4->unk_1c = 0;
    func_020705a8((s32 *) ((u8 *) r4 + 32));
    r4->unk_24                      = 0;
    r4->unk_28                      = 0;
    r4->unk_2c                      = 0;
    r4->unk_30                      = 0;
    r4->unk_34                      = 0;
    r4->unk_38                      = 0;
    r4->unk_3c                      = 0;
    ((Obj *) data_02153508)->unk_3e = -1;
    ((Obj *) data_02153508)->unk_40 = 0;
    func_0209d24c();
    func_0209fa44();
    func_0209b01c();
    func_020a03b8();
    func_020a0974();
    func_020a1608();
    func_0207275c(27, *(s32 *) (u8 *) r4);
    puVar4    = (s16 *) data_02153510;
    *puVar4   = (s16) func_02071968(data_02153508[0]);
    puVar4[5] = 0;
}
