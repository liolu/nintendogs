/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Unk4;

typedef struct {
    u8 unk_00[0x8];
    u8 *unk_08;
} Unk3;

typedef struct {
    u8 unk_00[0x1c];
    s16 unk_1c;
} Unk2;

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
    u8 unk_20[0x7c];
    s16 unk_9c;
    u8 unk_9e[0x176];
    u8 *unk_214;
} Obj;

s32 func_01ffdb08(s16);
void func_02027658(s32, s32 *);
s32 func_02028120(s32);
void func_02044980(s16);
s32 func_02067cbc(void *, void *);
void func_020b2748(void *, s32);
void func_020a7fdc(void *, void *);
void func_020c2be8(void *, s32 *, s32);
s32 func_0207837c(void *, void *);
void func_020780c4(void *, s32, s16);

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Vec3w;

extern void *data_0215a064;
extern u8 data_ov005_02165e48[];
extern u8 data_ov005_02165e58[];

void func_ov005_021646c8(void *arg0) {
    Obj *obj;
    Unk2 *r6;
    u8 *Q;
    u8 *R;
    Unk3 *M;
    Unk4 *r5;
    s32 idx;
    s32 r4;
    s32 sv;
    s16 r4b;
    s32 w;
    s32 st[11];

    obj = (Obj *) ((u8 *) arg0);
    r6  = (Unk2 *) (obj->unk_214);
    func_02044980(obj->unk_9c);
    idx = func_01ffdb08(*(s16 *) (u8 *) r6);
    func_02027658(idx, &st[5]);
    Q                 = ((Unk1 *) data_0215a064)->unk_1c;
    R                 = Q + 0x30;
    *(Vec3w *) &st[2] = *(Vec3w *) R;
    r4                = func_02067cbc(&st[2], &st[5]);
    sv                = (s32) ((((s64) data_ov005_02165f38 * func_02028120(idx)) + 0x800) >> 12);
    func_020b2748(arg0, r4 - sv);
    *(Vec3w *) &st[8] = *(Vec3w *) data_ov005_02165f50;
    func_020a7fdc(arg0, (u8 *) obj + 0xC8);
    st[8]  = 0x1000;
    st[9]  = 0;
    st[10] = 0;
    func_020c2be8((u8 *) obj + 0xC8, &st[8], 0xC000);
    st[8]  = 0;
    st[9]  = 0;
    st[10] = 0x1000;
    func_020c2be8((u8 *) obj + 0xC8, &st[8], 0x8000);
    r6->unk_1c = 0;
    r4b                  = r6->unk_1c;
    M                    = (Unk3 *) (obj->unk_1c);
    r5                   = (Unk4 *) (M->unk_08);
    w                    = r5->unk_08;
    st[0]                = func_0207837c((u8 *) r5 + w + 4, data_ov005_02165e48);
    w                    = r5->unk_08;
    st[1]                = func_0207837c((u8 *) r5 + w + 4, data_ov005_02165e58);
    func_020780c4((u8 *) r5, st[0], r4b);
    func_020780c4((u8 *) r5, st[1], r4b);
}
