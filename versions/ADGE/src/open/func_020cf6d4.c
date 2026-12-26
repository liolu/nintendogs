#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    u8 unk_06[0xe];
    u16 unk_14;
} Unk1;

typedef struct {
    u8 unk_00[0x141c];
    s32 unk_141c;
} Obj;
extern void *data_02159e38;
extern u8 *func_020e8384(s32, s32);
s32 func_020cf6d4(void) {
    s32 result = 0;
    s16 i;
    s8 *base;
    s8 *q;
    Unk1 *v;

    for (i = 0; i < 0xC8; i++) {
        base = (s8 *) ((Obj *) data_02159e38)->unk_141c + 0x248;
        q    = base + i * 4;
        if (q[3] > 0) {
            v = (Unk1 *) (func_020e8384(q[2], *(s16 *) (base + i * 4)));
            if (v->unk_04 != 7 && v->unk_14 != 0x80) {
                result = 1;
                break;
            }
        }
    }
    return result;
}
