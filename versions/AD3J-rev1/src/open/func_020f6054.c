#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x80];
    s32 unk_80;
    s32 unk_84;
} Unk1;

typedef struct {
    u8 unk_00[0x80];
    s32 unk_80;
    s32 unk_84;
} Obj;
void *func_020f5050(void *, void *);                /* extern */
typedef struct Rec_020f6054 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} Rec_020f6054;
s32 func_020f6054(Obj *arg0, u32 arg1, s32 arg2) {
    u32 i;
    Unk1 *x;
    s32 max;
    s32 j;

    i   = 0;
    max = 0;
    if (arg1 != 0) {
        u8 **p = (u8 **) data_021550ec;
        do {
            arg0->unk_84 = 0;
            if (arg1 & 1) {
                *(s32 *) (((u8 **) data_021550ec)[i] + 4) = arg2;
                if (p != 0) {
                    x = (Unk1 *) (func_020f5050(*(void **) &data_02155060, ((u8 **) data_021550ec)[i]));
                } else {
                    x = (Unk1 *) 0;
                }
                arg0->unk_80 = x->unk_80;
                arg0->unk_84 = x->unk_84;
                for (j = 0; j < *(s32 *) ((u8 *) x + 0x80); j++) {
                    ((Rec_020f6054 *) arg0)[j] = ((Rec_020f6054 *) (u8 *) x)[j];
                }
                if (max < x->unk_80) {
                    max = x->unk_80;
                }
            }
            arg0 = (Obj *) ((u8 *) (u8 *) arg0 + 0x88);
            p++;
            i++;
            arg1 >>= 1;
        } while (arg1 != 0);
    }
    return -(max == 0);
}
