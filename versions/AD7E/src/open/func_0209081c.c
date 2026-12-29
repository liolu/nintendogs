#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x84];
    s16 unk_84;
} Obj;

void func_020a3d34(void *, s32);
void func_020a3744(void *, s32);
void func_020a4c5c(void *, s32);
void func_020a3a64(void *, s32);
void func_020a7684(void *, s32);
void func_020a77a4(void *, s32);
void func_020a8534(void *, s32);
void func_020ae100(void *, s32);
void func_020ad0dc(void *, s32);
void func_020ae0bc(void *, s32);
void func_020ad214(void *, s32);

void func_0209081c(void) {
    Obj *p = (Obj *) (data_021577bc);

    switch (p->unk_84) {
        case 1:
            func_020a3d34((s8 *) p + 0x88, 4);
            return;
        case 2:
            func_020a3744((s8 *) p + 0x100, 4);
            return;
        case 3:
            func_020a4c5c((s8 *) p + 0x108, 4);
            return;
        case 4:
            func_020a3a64((s8 *) p + 0x144, 4);
            return;
        case 5:
            func_020a7684((s8 *) p + 0x1B4, 4);
            return;
        case 6:
            func_020a77a4((s8 *) p + 0x1F0, 4);
            return;
        case 7:
            func_020a8534((s8 *) p + 0x21C, 4);
            return;
        case 8:
            func_020ae100((s8 *) p + 0x27C, 4);
            return;
        case 9:
            func_020ad0dc((s8 *) p + 0x2C4, 4);
            return;
        case 10:
            func_020ae0bc((s8 *) p + 0x2F0, 4);
            return;
        case 11:
            func_020ad214((s8 *) p + 0x318, 4);
            return;
    }
}
