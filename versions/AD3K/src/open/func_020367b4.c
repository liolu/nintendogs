#include "m2c.h"

typedef struct {
    u8 unk_00[0xa0];
    s8 unk_a0;
} Obj;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} UnkStruct_020367b4;

void func_0202f088(s32 arg0);
void func_020367b4(Obj *arg0) {
    if (arg0->unk_a0 == 1) {
        *(UnkStruct_020367b4 *) ((s32) arg0 + 0x3B4) = *(UnkStruct_020367b4 *) ((s32) arg0 + 0x26C);
    } else {
        *(UnkStruct_020367b4 *) ((s32) arg0 + 0x3B4) = *(UnkStruct_020367b4 *) ((s32) arg0 + 0x278);
    }
    func_0202f088((s32) arg0);
}
