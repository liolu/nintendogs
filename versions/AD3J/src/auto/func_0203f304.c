/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0xa6];
    s8 unk_a6;
    u8 pad_a7[0x9f];
    s16 unk_146;
    u8 pad_148[0x154];
    s32 unk_29c;
    u8 pad_2a0[0x744];
    void *unk_9e4;
    u8 pad_9e8[0x4];
} Unk1;

typedef struct {
    u8 pad_0[0x20];
    void *unk_20;
} Obj;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Struct12;

s32 func_02015d64(s32, s32);
s32 func_0201349c(s32 *, s32 *);
void func_0203f304(s32 arg0, s32 *arg1, s32 arg2, s32 arg3) {
    s16 i;
    s16 j;
    s32 k = 0;
    s32 m = 1;
    s32 cond;
    s32 item;
    s32 dist;

    for (i = 0; i < M2C_FIELD(((Obj *) data_0214a66c)->unk_20, s16 *, 0x2E); i = (s16) (i + 1)) {
        item = (s32) func_02015d64(0xB, i);
        if (item == 0) {
            continue;
        }
        dist = func_0201349c((s32 *) (item + 8), (s32 *) (arg0 + 0x2A0));
        if (((Unk1 *) arg0)->unk_a6 == 1 && M2C_FIELD(((Unk1 *) arg0)->unk_9e4, s16 *, 0x1E) == 0x2710) {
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
                if (M2C_FIELD((s8 *) arg0 + j * 2, s16 *, 0x148) == (s16) (i + 0xD)) {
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
        *arg1                    = dist;
        ((Unk1 *) arg0)->unk_146 = (s16) (i + 0xD);
    Lcopy:
        if (arg3 != 0) {
            *(Struct12 *) ((s8 *) arg0 + 0x3d8) = *(Struct12 *) (item + 8);
        }
    }
}
