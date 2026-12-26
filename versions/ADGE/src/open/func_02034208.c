#include "m2c.h"

typedef struct {
    u8 unk_00[0xa4];
    u16 unk_a4;
} Unk2;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x13e];
    s16 unk_13e;
    u8 unk_140[0x8a8];
    u8 *unk_9e8;
} Obj;

typedef struct {
    s32 x[3];
} S12;

s32 func_02009bc0(s32 *arg0, s32 *arg1);
void func_020a5c2c(s32 *arg0);
extern s32 *data_0214da84;
extern u8 *data_021555f8;

s32 func_02034208(Obj *arg0) {
    S12 a;
    S12 b;
    s32 idx;
    s32 count;
    Unk2 *entry;
    s32 result;
    s32 temp;
    s32 r;

    count = *(s16 *) (arg0->unk_9e8 + 0x2E);
    idx   = (s16) (arg0->unk_13e - 3);
    if (idx < 0 || ((Unk1 *) data_021555f8)->unk_20 <= idx) {
        entry = (Unk2 *) 0;
    } else {
        entry = (Unk2 *) (*(u8 **) (data_021555f8 + idx * 4 + 4));
    }
    if ((u8 *) entry != 0) {
        func_020a5c2c(a.x);
        b      = *(S12 *) ((u8 *) entry + 0xBC);
        result = func_02009bc0(a.x, b.x);

        if (result > 0x17C4000 || entry->unk_a4 < 0x28) {
            if (count < 3000) {
                temp           = (*data_0214da84 * 0x10DCD) + 1;
                *data_0214da84 = temp;
                r              = (u16) (((u32) (u16) temp * 5000) >> 16);
                return count + 500 > r;
            }
            if (count < 5000) {
                temp           = (*data_0214da84 * 0x10DCD) + 1;
                *data_0214da84 = temp;
                r              = (u16) (((u32) (u16) temp * 10000) >> 16);
                return count + 4000 > r;
            }
            temp           = (*data_0214da84 * 0x10DCD) + 1;
            *data_0214da84 = temp;
            r              = (u16) (((u32) (u16) temp * 50000) >> 16);
            return count + 40000 > r;
        }
        temp           = (*data_0214da84 * 0x10DCD) + 1;
        *data_0214da84 = temp;
        r              = (u16) (((u32) (u16) temp * 10000) >> 16);
        return count + 7000 > r;
    } else {
        return 0;
    }
}
