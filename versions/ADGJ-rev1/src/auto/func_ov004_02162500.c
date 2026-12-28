/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_ov004_02163c58;
extern s32 data_ov004_02163c70[];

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

s32 func_01ffda04(s16);
void func_02027630(s32, s32 *);
s32 func_020280f8(s32);
void func_02044644(s16);
s32 func_020690b4(void *, void *);
void func_02112698(void *, s32);
void func_0210835c(void *, void *);
void func_02122524(void *, s32 *, s32);
s32 func_02078bf4(void *, void *);
void func_0207893c(void *, s32, s16);

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Vec3w;

extern void *data_02153720;
extern u8 data_ov004_02163b6c[];
extern u8 data_ov004_02163b7c[];

void func_ov004_02162500(void *arg0) {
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
    func_02044644(obj->unk_9c);
    idx = func_01ffda04(*(s16 *) (u8 *) r6);
    func_02027630(idx, &st[5]);
    Q                 = ((Unk1 *) data_02153720)->unk_1c;
    R                 = Q + 0x30;
    *(Vec3w *) &st[2] = *(Vec3w *) R;
    r4                = func_020690b4(&st[2], &st[5]);
    sv                = (s32) ((((s64) data_ov004_02163c58 * func_020280f8(idx)) + 0x800) >> 12);
    func_02112698(arg0, r4 - sv);
    *(Vec3w *) &st[8] = *(Vec3w *) data_ov004_02163c70;
    func_0210835c(arg0, (u8 *) obj + 0xC8);
    st[8]  = 0x1000;
    st[9]  = 0;
    st[10] = 0;
    func_02122524((u8 *) obj + 0xC8, &st[8], 0xC000);
    st[8]  = 0;
    st[9]  = 0;
    st[10] = 0x1000;
    func_02122524((u8 *) obj + 0xC8, &st[8], 0x8000);
    r6->unk_1c = 0;
    r4b        = r6->unk_1c;
    M          = (Unk3 *) (obj->unk_1c);
    r5         = (Unk4 *) (M->unk_08);
    w          = r5->unk_08;
    st[0]      = func_02078bf4((u8 *) r5 + w + 4, data_ov004_02163b6c);
    w          = r5->unk_08;
    st[1]      = func_02078bf4((u8 *) r5 + w + 4, data_ov004_02163b7c);
    func_0207893c((u8 *) r5, st[0], r4b);
    func_0207893c((u8 *) r5, st[1], r4b);
}
