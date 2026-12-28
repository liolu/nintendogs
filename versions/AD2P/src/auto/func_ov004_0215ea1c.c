/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_0216097c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
    s16 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
    s16 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c[0x6];
    s16 unk_12;
    s16 unk_14;
    s16 unk_16;
    s16 unk_18;
    u8 unk_1a[0x337a];
    s32 unk_3394;
    s32 unk_3398;
    u8 unk_339c[0x328];
    u8 *unk_36c4;
} Obj;

extern u32 func_02068088(u32 a, u32 b);

void func_ov004_0215ea1c(void) {
    Obj *p;
    u8 *pb;
    s32 c;
    s32 flag;
    Unk1 *uVar6;
    s32 iVar9;
    s16 s1;
    s16 s2;
    s32 s3;
    s32 s6;
    s32 k3;
    s32 k4;
    s32 t3;
    s32 t4;

    p                             = (Obj *) (*(u8 **) &data_ov004_02170180);
    *(s32 *) ((u32) (u8 *) p + 8) = p->unk_08 + 1;
    p                             = (Obj *) (*(u8 **) &data_ov004_02170180);
    c                             = p->unk_08;
    if (c < 30) {
        goto slow;
    }
    flag                       = 1;
    uVar6                      = (Unk1 *) ((u32) p->unk_36c4);
    uVar6->unk_02              = p->unk_16;
    p                          = (Obj *) (*(u8 **) &data_ov004_02170180);
    *(s16 *) (p->unk_36c4 + 4) = p->unk_18;
    goto test;
slow:
    iVar9                      = func_02068088((u32) c << 12, 0x1e000);
    flag                       = 0;
    p                          = (Obj *) (*(u8 **) &data_ov004_02170180);
    s3                         = p->unk_14;
    s6                         = p->unk_18;
    s1                         = p->unk_12;
    s2                         = p->unk_16;
    k3                         = (s6 - s3) * 0x1000;
    k4                         = (s2 - s1) * 0x1000;
    t3                         = (s32) (((s64) iVar9 * (s64) k3 + 0x800) >> 12);
    t4                         = (s32) (((s64) iVar9 * (s64) k4 + 0x800) >> 12);
    *(s16 *) (p->unk_36c4 + 2) = ((t4 + s1 * 0x1000 + 0x800) >> 12);
    uVar6                      = (Unk1 *) (*(u32 *) (*(u8 **) &data_ov004_02170180 + 0x36c4));
    uVar6->unk_04              = ((t3 + s3 * 0x1000 + 0x800) >> 12);
test:
    if (flag == 0) {
        return;
    }
    p                                     = (Obj *) (*(u8 **) &data_ov004_02170180);
    pb                                    = p->unk_36c4;
    p->unk_3394                           = (s16) (pb[0] * 8 - ((Unk2 *) pb)->unk_02);
    p                                     = (Obj *) (*(u8 **) &data_ov004_02170180);
    pb                                    = p->unk_36c4;
    p->unk_3398                           = (s16) (pb[1] * 8 - ((Unk2 *) pb)->unk_04);
    *(u8 *) *(u8 **) &data_ov004_02170180 = 4;
}
