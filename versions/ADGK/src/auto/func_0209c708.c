/* compiler: 1.2/base */
/* func_0211e9c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0215c6c4[];
extern u8 data_021441c0[];
extern u8 data_021441d8[];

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

extern s32 data_0215c680[];
extern u32 data_0215c67c;
extern u32 data_0215c678;
extern s16 data_0215c688[];

extern s32 *func_020869ec(s32 *a, s32 b);
extern void func_0206b648(void);
extern s32 func_0206d84c(s32 *a, s32 b);
extern void func_0206d470(s32 a, s32 b, s32 c, s32 d);
extern void func_0206e858(s32 a);
extern s32 func_0206d700(s32 *a, s32 b, s32 c, s32 d, s32 e);
extern void func_0206d770(s32 a);
extern s32 func_0206d6a8(s32 a);
extern void func_0206c314(s32 *a);
extern void func_020a10c4(void);
extern void func_020a38d8(void);
extern void func_0209edec(void);
extern void func_020a424c(void);
extern void func_020a4808(void);
extern void func_020a549c(void);
extern void func_0206e4b0(s32 a, s32 b);

void func_0209c708(s32 *param_1) {
    s32 *p1;
    s32 *p2;
    s32 i;
    Unk2 *r4;
    Unk1 *pp;
    s16 *puVar4;

    r4 = (Unk2 *) ((u8 *) data_0215c680);
    p1 = func_020869ec(param_1, 0xa0000);
    p2 = func_020869ec(param_1, 0x1b800);
    func_0206b648();
    data_0215c680[0] = func_0206d84c(p1, 0xa0000);
    data_0215c680[1] = func_0206d84c(p2, 0x1b800);
    func_0206d470((s32) data_0215c6c4, (s32) data_021441c0, data_0215c680[0], 0);
    func_0206e858(data_0215c680[0]);
    data_0215c67c = func_0206d700(p1, 0x4e38, 0, 0, 0);
    data_0215c678 = func_0206d700(p1, 0x4e38, 0, 0, 0);
    func_0206d770(data_0215c680[1]);
    func_0206d470((s32) (u32) (void *) data_0215c6c4, (s32) data_021441d8, data_0215c680[1], 0);
    func_0206e858(data_0215c680[1]);
    ((Obj *) data_0215c680)->unk_14 = (s16) func_0206d6a8(data_0215c680[1]);
    ((Obj *) data_0215c680)->unk_16 = -1;
    i                               = 0;
    do {
        pp         = (Unk1 *) ((u8 *) r4 + i * 2);
        i          = (s16) (i + 1);
        pp->unk_08 = -1;
    } while (i < 5);
    r4->unk_18 = 0;
    r4->unk_1a = 0;
    r4->unk_1c = 0;
    func_0206c314((s32 *) ((u8 *) r4 + 32));
    r4->unk_24                      = 0;
    r4->unk_28                      = 0;
    r4->unk_2c                      = 0;
    r4->unk_30                      = 0;
    r4->unk_34                      = 0;
    r4->unk_38                      = 0;
    r4->unk_3c                      = 0;
    ((Obj *) data_0215c680)->unk_3e = -1;
    ((Obj *) data_0215c680)->unk_40 = 0;
    func_020a10c4();
    func_020a38d8();
    func_0209edec();
    func_020a424c();
    func_020a4808();
    func_020a549c();
    func_0206e4b0(27, *(s32 *) (u8 *) r4);
    puVar4    = (s16 *) data_0215c688;
    *puVar4   = (s16) func_0206d6a8(data_0215c680[0]);
    puVar4[5] = 0;
}
