#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    s16 unk_06;
    s16 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u8 unk_06[0x6];
    s16 unk_0c;
    u8 unk_0e[0x4];
    s16 unk_12;
    s16 unk_14;
    s16 unk_16;
    s16 unk_18;
} Obj;
s32 func_020a594c(void *, s32);
s32 func_0209dc90(u8 *arg0);
void func_020a5818(Unk1 *arg0, s16 *arg1) {
    Obj *temp;
    s32 i;
    u16 *p;
    s16 idx;

    temp = (Obj *) data_021538c0;
    func_020a594c((u8 *) temp, 0);
    temp->unk_04 = 0;
    temp->unk_0c = arg1[1];
    temp->unk_12 = arg1[2];
    temp->unk_14 = arg1[3];
    temp->unk_16 = arg1[4];
    temp->unk_18 = arg1[5];
    p            = (u16 *) ((u8 *) temp + 0x20);
    for (i = 0; i < 3; i++) {
        p[0] |= 1;
        p[1] = i;
        p += 10;
    }
    idx = arg1[0];
    if (idx >= 0) {
        *(u16 *) ((u8 *) data_021538c0 + 0x20 + idx * 0x14) |= 4;
    }
    if ((u8 *) arg0 != NULL) {
        *(u32 *) (u8 *) arg0 = 0x434E5454;
        arg0->unk_04         = 0;
        arg0->unk_06         = -1;
        arg0->unk_08         = -1;
    }
}
