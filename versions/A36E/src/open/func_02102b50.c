#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x84];
    s16 unk_84;
} Obj;

void func_021159d4(void *, s32);
void func_021153e4(void *, s32);
void func_021168a4(void *, s32);
void func_02115704(void *, s32);
void func_021192c4(void *, s32);
void func_021193e4(void *, s32);
void func_0211a174(void *, s32);
void func_0211fd70(void *, s32);
void func_0211ed4c(void *, s32);
void func_0211fd2c(void *, s32);
void func_0211ee84(void *, s32);

void func_02102b50(void) {
    Obj *p = (Obj *) (data_02154ae4);

    switch (p->unk_84) {
        case 1:
            func_021159d4((s8 *) p + 0x88, 4);
            return;
        case 2:
            func_021153e4((s8 *) p + 0x100, 4);
            return;
        case 3:
            func_021168a4((s8 *) p + 0x108, 4);
            return;
        case 4:
            func_02115704((s8 *) p + 0x144, 4);
            return;
        case 5:
            func_021192c4((s8 *) p + 0x1B4, 4);
            return;
        case 6:
            func_021193e4((s8 *) p + 0x1F0, 4);
            return;
        case 7:
            func_0211a174((s8 *) p + 0x21C, 4);
            return;
        case 8:
            func_0211fd70((s8 *) p + 0x27C, 4);
            return;
        case 9:
            func_0211ed4c((s8 *) p + 0x2C4, 4);
            return;
        case 10:
            func_0211fd2c((s8 *) p + 0x2F0, 4);
            return;
        case 11:
            func_0211ee84((s8 *) p + 0x318, 4);
            return;
    }
}
