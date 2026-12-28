#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08[0x8];
    s32 unk_10;
} Obj;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Elem_020d3660;

void func_020d3660(Obj *arg0) {
    s32 i;

    for (i = 0; i < arg0->unk_00; i++) {
        Elem_020d3660 *src = (Elem_020d3660 *) (arg0->unk_04 + i * 0xC);
        Elem_020d3660 *dst = (Elem_020d3660 *) (arg0->unk_10 + i * 0xC);

        *dst = *src;
    }
}
