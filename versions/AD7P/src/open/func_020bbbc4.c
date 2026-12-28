#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x84];
    s16 unk_84;
} Obj;

void func_020cf0dc(void *, s32);
void func_020ceaec(void *, s32);
void func_020d0004(void *, s32);
void func_020cee0c(void *, s32);
void func_020d2a2c(void *, s32);
void func_020d2b4c(void *, s32);
void func_020d38dc(void *, s32);
void func_020d94a8(void *, s32);
void func_020d8484(void *, s32);
void func_020d9464(void *, s32);
void func_020d85bc(void *, s32);

void func_020bbbc4(void) {
    Obj *p = (Obj *) (data_02159b4c);

    switch (p->unk_84) {
        case 1:
            func_020cf0dc((s8 *) p + 0x88, 4);
            return;
        case 2:
            func_020ceaec((s8 *) p + 0x100, 4);
            return;
        case 3:
            func_020d0004((s8 *) p + 0x108, 4);
            return;
        case 4:
            func_020cee0c((s8 *) p + 0x144, 4);
            return;
        case 5:
            func_020d2a2c((s8 *) p + 0x1B4, 4);
            return;
        case 6:
            func_020d2b4c((s8 *) p + 0x1F0, 4);
            return;
        case 7:
            func_020d38dc((s8 *) p + 0x21C, 4);
            return;
        case 8:
            func_020d94a8((s8 *) p + 0x27C, 4);
            return;
        case 9:
            func_020d8484((s8 *) p + 0x2C4, 4);
            return;
        case 10:
            func_020d9464((s8 *) p + 0x2F0, 4);
            return;
        case 11:
            func_020d85bc((s8 *) p + 0x318, 4);
            return;
    }
}
