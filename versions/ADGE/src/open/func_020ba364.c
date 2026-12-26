#include "m2c.h"

typedef struct {
    u8 unk_00[0x6c];
    s16 unk_6c;
    s16 unk_6e;
} Unk1;

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
} Obj;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} V3;

extern s16 data_02124e68[];
void func_020b758c(void *, void *, void *, void *, void *, void *);
void func_020ba364(u8 *arg0, u8 *arg1) {
    Obj *src = (Obj *) (arg0);
    Unk1 *dst = (Unk1 *) (arg1);
    s32 x;
    s16 *t;
    s64 prod;
    u32 v;
    s32 idx;
    s32 i2;
    s32 i3;

    *(V3 *) ((u8 *) dst + 0x30) = *(V3 *) (u8 *) src;
    *(V3 *) ((u8 *) dst + 0x3c) = *(V3 *) ((u8 *) src + 0xC);
    func_020b758c((u8 *) dst + 0x60, (u8 *) dst + 0x54, (u8 *) dst + 0x48, (u8 *) dst + 0x30, (u8 *) dst + 0x3C, (u8 *) src + 0x18);
    x                     = src->unk_24;
    prod                  = (s64) x * 0xB60B60B60BLL + 0x80000000000LL;
    v                     = (u32) (prod >> 32);
    idx                   = (s32) ((v << 4) >> 16) >> 4;
    i2                    = idx * 2;
    i3                    = i2 + 1;
    t                     = data_02124e68;
    dst->unk_6c = t[i2];
    dst->unk_6e = t[i3];
}
