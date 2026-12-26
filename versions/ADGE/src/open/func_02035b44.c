#include "m2c.h"

typedef struct {
    u8 unk_00[0x8d];
    s8 unk_8d;
    u8 unk_8e[0xb0];
    s16 unk_13e;
    u8 unk_140[0x15c];
    s32 unk_29c;
    u8 unk_2a0[0x748];
    void *unk_9e8;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    void *unk_20;
} Obj;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Struct12;

extern u8 *data_0214da7c;
s32 func_0200c488(s32, s32);
s32 func_02009bc0(s32 *, s32 *);
void func_02035b44(s32 arg0, s32 *arg1, s32 arg2, s32 arg3) {
    s16 i;
    s16 j;
    s32 k = 0;
    s32 m = 1;
    s32 cond;
    s32 item;
    s32 dist;

    for (i = 0; i < M2C_FIELD(((Obj *) data_0214da7c)->unk_20, s16 *, 0x2E); i = (s16) (i + 1)) {
        item = (s32) func_0200c488(0xB, i);
        if (item == 0) {
            continue;
        }
        dist = func_02009bc0((s32 *) (item + 8), (s32 *) (arg0 + 0x2A0));
        if (((Unk1 *) arg0)->unk_8d == 1 && M2C_FIELD(((Unk1 *) arg0)->unk_9e8, s16 *, 0x1E) == 0x2710) {
            dist -= 0x3E8000;
        } else {
            dist -= ((Unk1 *) arg0)->unk_29c;
        }
        if (dist >= *arg1) {
            continue;
        }
        if (arg2 != 0) {
            j = 0;
            while (j < 2) {
                if (M2C_FIELD((s8 *) arg0 + j * 2, s16 *, 0x140) == (s16) (i + 0xD)) {
                    cond = k;
                    goto Lcheck;
                }
                j = (s16) (j + 1);
            }
            cond = m;
        Lcheck:
            if (cond == 0) {
                goto Lcopy;
            }
        }
        *arg1                         = dist;
        ((Unk1 *) arg0)->unk_13e = (s16) (i + 0xD);
    Lcopy:
        if (arg3 != 0) {
            *(Struct12 *) ((s8 *) arg0 + 0x3B4) = *(Struct12 *) (item + 8);
        }
    }
}
