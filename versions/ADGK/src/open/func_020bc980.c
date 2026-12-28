#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x84];
    s16 unk_84;
} Obj;

void func_020cfe98(void *, s32);
void func_020cf8a8(void *, s32);
void func_020d0dc0(void *, s32);
void func_020cfbc8(void *, s32);
void func_020d37e8(void *, s32);
void func_020d3908(void *, s32);
void func_020d4698(void *, s32);
void func_020da264(void *, s32);
void func_020d9240(void *, s32);
void func_020da220(void *, s32);
void func_020d9378(void *, s32);

void func_020bc980(void) {
    Obj *p = (Obj *) (data_0215ca74);

    switch (p->unk_84) {
        case 1:
            func_020cfe98((s8 *) p + 0x88, 4);
            return;
        case 2:
            func_020cf8a8((s8 *) p + 0x100, 4);
            return;
        case 3:
            func_020d0dc0((s8 *) p + 0x108, 4);
            return;
        case 4:
            func_020cfbc8((s8 *) p + 0x144, 4);
            return;
        case 5:
            func_020d37e8((s8 *) p + 0x1B4, 4);
            return;
        case 6:
            func_020d3908((s8 *) p + 0x1F0, 4);
            return;
        case 7:
            func_020d4698((s8 *) p + 0x21C, 4);
            return;
        case 8:
            func_020da264((s8 *) p + 0x27C, 4);
            return;
        case 9:
            func_020d9240((s8 *) p + 0x2C4, 4);
            return;
        case 10:
            func_020da220((s8 *) p + 0x2F0, 4);
            return;
        case 11:
            func_020d9378((s8 *) p + 0x318, 4);
            return;
    }
}
