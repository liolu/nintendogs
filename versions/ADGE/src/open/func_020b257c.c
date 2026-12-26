#include "m2c.h"

typedef struct {
    u8 unk_00[0xb0];
    s32 unk_b0;
    s32 unk_b4;
    s32 unk_b8;
} Unk2;

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    void *unk_1c;
    u8 unk_20[0x64];
    u16 unk_84;
} Obj;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

extern void *data_0215a064;
extern u8 *data_021555f8;
s32 func_02044980(s32);
void func_020a80bc(s32, Vec *, s32);
void func_02114658(s32, void *, Vec *);
void func_020a7fdc(s32, void *);
void func_020a9734(s32, void *, M2C_UNK, M2C_UNK, M2C_UNK, void *);
void func_020afbc4(s32);
s32 func_02068038(void *);
void func_0208b948(s32, s32, s32);
void func_02044838(void);

void func_020b257c(Unk2 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    Vec v;
    Vec t;
    s32 handle;

    handle = func_02044980(0);
    func_020a80bc((s32) arg0, &t, arg7);
    func_02114658(handle, (u8 *) (u8 *) arg0 + 0xBC, &t);
    func_020a7fdc((s32) arg0, (u8 *) (u8 *) arg0 + 0xC8);
    if ((((Obj *) data_0215a064)->unk_84 & 1) && ((Unk1 *) data_021555f8)->unk_24 == 0) {
        return;
    }
    func_020a9734(handle, (u8 *) (u8 *) arg0 + 0xBC, arg1, arg2, arg3, (u8 *) (u8 *) arg0 + 0xB0);
    v = *(Vec *) ((u8 *) ((Obj *) data_0215a064)->unk_1c + 0x48);
    arg0->unk_b0 += (s32) (((s64) v.x * arg4 + 0x800) >> 12);
    arg0->unk_b8 += (s32) (((s64) v.z * arg4 + 0x800) >> 12);
    if (arg0->unk_b4 > arg5) {
        arg0->unk_b4 = arg5;
    }
    if (arg0->unk_b4 < -arg5) {
        arg0->unk_b4 = -arg5;
    }
    func_020afbc4((s32) arg0);
    if (arg6 >= 0) {
        func_0208b948((s32) (u8 *) arg0 + 0x190, arg6, func_02068038((u8 *) (u8 *) arg0 + 0xB0));
    }
    func_02044838();
}
