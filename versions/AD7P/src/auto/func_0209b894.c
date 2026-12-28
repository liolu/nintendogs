/* compiler: 1.2/base */
/* func_0209b564 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0215979c[];
extern u8 data_02142724[];
extern u8 data_0214273c[];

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

extern s32 data_02159758[];
extern u32 data_02159754;
extern u32 data_02159750;
extern s16 data_02159760[];

extern s32 *func_02003928(s32 *a, s32 b);
extern void func_020705e8(void);
extern s32 func_020727ec(s32 *a, s32 b);
extern void func_02072410(s32 a, s32 b, s32 c, s32 d);
extern void func_020737f8(s32 a);
extern s32 func_020726a0(s32 *a, s32 b, s32 c, s32 d, s32 e);
extern void func_02072710(s32 a);
extern s32 func_02072648(s32 a);
extern void func_020712b4(s32 *a);
extern void func_020a0250(void);
extern void func_020a2b04(void);
extern void func_0209df78(void);
extern void func_020a3478(void);
extern void func_020a3a34(void);
extern void func_020a46c8(void);
extern void func_02073450(s32 a, s32 b);

void func_0209b894(s32 *param_1) {
    s32 *p1;
    s32 *p2;
    s32 i;
    Unk2 *r4;
    Unk1 *pp;
    s16 *puVar4;

    r4 = (Unk2 *) ((u8 *) data_02159758);
    p1 = func_02003928(param_1, 0xa0000);
    p2 = func_02003928(param_1, 0x1b800);
    func_020705e8();
    data_02159758[0] = func_020727ec(p1, 0xa0000);
    data_02159758[1] = func_020727ec(p2, 0x1b800);
    func_02072410((s32) data_0215979c, (s32) data_02142724, data_02159758[0], 0);
    func_020737f8(data_02159758[0]);
    data_02159754 = func_020726a0(p1, 0x4e38, 0, 0, 0);
    data_02159750 = func_020726a0(p1, 0x4e38, 0, 0, 0);
    func_02072710(data_02159758[1]);
    func_02072410((s32) (u32) (void *) data_0215979c, (s32) data_0214273c, data_02159758[1], 0);
    func_020737f8(data_02159758[1]);
    ((Obj *) data_02159758)->unk_14 = (s16) func_02072648(data_02159758[1]);
    ((Obj *) data_02159758)->unk_16 = -1;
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
    ((Obj *) data_02159758)->unk_3e = -1;
    ((Obj *) data_02159758)->unk_40 = 0;
    func_020a0250();
    func_020a2b04();
    func_0209df78();
    func_020a3478();
    func_020a3a34();
    func_020a46c8();
    func_02073450(27, *(s32 *) (u8 *) r4);
    puVar4    = (s16 *) data_02159760;
    *puVar4   = (s16) func_02072648(data_02159758[0]);
    puVar4[5] = 0;
}
