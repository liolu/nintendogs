/* compiler: 1.2/base */
/* func_0209b564 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02154290[];
extern u8 data_0213ce80[];
extern u8 data_0213ce98[];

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

extern s32 data_0215424c[];
extern u32 data_02154248;
extern u32 data_02154244;
extern s16 data_02154254[];

extern s32 *func_020038a8(s32 *a, s32 b);
extern void func_0207022c(void);
extern s32 func_02072408(s32 *a, s32 b);
extern void func_02072054(s32 a, s32 b, s32 c, s32 d);
extern void func_02073414(s32 a);
extern s32 func_020722d0(s32 *a, s32 b, s32 c, s32 d, s32 e);
extern void func_02072340(s32 a);
extern s32 func_02072278(s32 a);
extern void func_02070efc(s32 *a);
extern void func_0208e408(void);
extern void func_02090c1c(void);
extern void func_0208c130(void);
extern void func_02091590(void);
extern void func_02091b4c(void);
extern void func_020927e0(void);
extern void func_0207306c(s32 a, s32 b);

void func_02089a4c(s32 *param_1) {
    s32 *p1;
    s32 *p2;
    s32 i;
    Unk2 *r4;
    Unk1 *pp;
    s16 *puVar4;

    r4 = (Unk2 *) ((u8 *) data_0215424c);
    p1 = func_020038a8(param_1, 0xa0000);
    p2 = func_020038a8(param_1, 0x1b800);
    func_0207022c();
    data_0215424c[0] = func_02072408(p1, 0xa0000);
    data_0215424c[1] = func_02072408(p2, 0x1b800);
    func_02072054((s32) data_02154290, (s32) data_0213ce80, data_0215424c[0], 0);
    func_02073414(data_0215424c[0]);
    data_02154248 = func_020722d0(p1, 0x4e38, 0, 0, 0);
    data_02154244 = func_020722d0(p1, 0x4e38, 0, 0, 0);
    func_02072340(data_0215424c[1]);
    func_02072054((s32) (u32) (void *) data_02154290, (s32) data_0213ce98, data_0215424c[1], 0);
    func_02073414(data_0215424c[1]);
    ((Obj *) data_0215424c)->unk_14 = (s16) func_02072278(data_0215424c[1]);
    ((Obj *) data_0215424c)->unk_16 = -1;
    i                               = 0;
    do {
        pp         = (Unk1 *) ((u8 *) r4 + i * 2);
        i          = (s16) (i + 1);
        pp->unk_08 = -1;
    } while (i < 5);
    r4->unk_18 = 0;
    r4->unk_1a = 0;
    r4->unk_1c = 0;
    func_02070efc((s32 *) ((u8 *) r4 + 32));
    r4->unk_24                      = 0;
    r4->unk_28                      = 0;
    r4->unk_2c                      = 0;
    r4->unk_30                      = 0;
    r4->unk_34                      = 0;
    r4->unk_38                      = 0;
    r4->unk_3c                      = 0;
    ((Obj *) data_0215424c)->unk_3e = -1;
    ((Obj *) data_0215424c)->unk_40 = 0;
    func_0208e408();
    func_02090c1c();
    func_0208c130();
    func_02091590();
    func_02091b4c();
    func_020927e0();
    func_0207306c(27, *(s32 *) (u8 *) r4);
    puVar4    = (s16 *) data_02154254;
    *puVar4   = (s16) func_02072278(data_0215424c[0]);
    puVar4[5] = 0;
}
