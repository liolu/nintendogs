#include "m2c.h"

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s32 unk_3c;
    s32 unk_40;
    s32 unk_44;
    u8 unk_48[0x34];
    s32 unk_7c;
    u16 unk_80;
    u16 unk_82;
} Obj;

extern s16 data_02124e68[];
void func_0206823c(void *, void *, void *);
void func_02006a20(void *, void *);
void func_0206810c(void *, void *, void *);
void func_020c9c4c(s32);

void func_020c9ad4(Obj *arg0) {
    s32 i2;
    s32 i3;
    s32 j2;
    s32 j3;
    s32 y;
    s32 v;

    i2                           = (arg0->unk_80 >> 4) * 2;
    i3                           = i2 + 1;
    j2                           = (arg0->unk_82 >> 4) * 2;
    j3                           = j2 + 1;
    v                            = arg0->unk_7c;
    y                            = (s32) (((s64) v * data_02124e68[i3] + 0x800) >> 12);
    arg0->unk_30 = arg0->unk_3c + (s32) (((s64) y * data_02124e68[j2] + 0x800) >> 12);
    arg0->unk_34 = arg0->unk_40 + (s32) (((s64) v * data_02124e68[i2] + 0x800) >> 12);
    arg0->unk_38 = arg0->unk_44 + (s32) (((s64) y * data_02124e68[j3] + 0x800) >> 12);
    func_0206823c((u8 *) arg0 + 0x3C, (u8 *) arg0 + 0x30, (u8 *) arg0 + 0x48);
    func_02006a20((u8 *) arg0 + 0x48, (u8 *) arg0 + 0x48);
    func_0206810c((u8 *) arg0 + 0x54, (u8 *) arg0 + 0x48, (u8 *) arg0 + 0x60);
    func_02006a20((u8 *) arg0 + 0x60, (u8 *) arg0 + 0x60);
    func_020c9c4c((s32) (u8 *) arg0);
}
