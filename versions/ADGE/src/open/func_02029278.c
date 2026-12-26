#include "m2c.h"

typedef struct {
    u8 unk_00[0x50];
    s32 unk_50;
} Unk1;

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
    u8 unk_8c[0x95c];
    void *unk_9e8;
} Obj;
extern void *data_0215a064;
s32 func_02029278(Obj *arg0, s32 arg1, s32 arg2) {
    s32 v;

    if (arg1 <= 0) {
        return 1;
    }
    if (arg1 >= 0x6F) {
        return 0;
    }
    switch (arg1) {
        default:
            return 1;
        case 1:
            switch (arg0->unk_8b) {
                case 0:
                case 4:
                    return 1;
                case 1:
                case 3:
                    return 1;
                case 2:
                    return 0;
                case 5:
                    return ((s32) ((Unk1 *) data_0215a064)->unk_50 >> 13) > 0x12C;
            }
        case 2:
            if (arg2 != 0) {
                return 1;
            }
            v = (s32) M2C_FIELD(arg0->unk_9e8, s16 *, 0x2A);
            v += (s32) ((Unk1 *) data_0215a064)->unk_50 >> 13;
            return v > 0x3E8;
        case 3:
            if (arg2 != 0) {
                return 1;
            }
            v = (s32) M2C_FIELD(arg0->unk_9e8, s16 *, 0x30);
            v += (s32) ((Unk1 *) data_0215a064)->unk_50 >> 13;
            return v > 0x3E8;
    }
}
