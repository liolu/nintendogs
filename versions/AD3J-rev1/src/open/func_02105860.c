#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x84];
    s16 unk_84;
} Obj;

void func_021182b4(void *, s32);
void func_02117cc4(void *, s32);
void func_02119184(void *, s32);
void func_02117fe4(void *, s32);
void func_0211bba4(void *, s32);
void func_0211bcc4(void *, s32);
void func_0211ca54(void *, s32);
void func_02122648(void *, s32);
void func_02121624(void *, s32);
void func_02122604(void *, s32);
void func_0212175c(void *, s32);

void func_02105860(void) {
    Obj *p = (Obj *) (data_0215607c);

    switch (p->unk_84) {
        case 1:
            func_021182b4((s8 *) p + 0x88, 4);
            return;
        case 2:
            func_02117cc4((s8 *) p + 0x100, 4);
            return;
        case 3:
            func_02119184((s8 *) p + 0x108, 4);
            return;
        case 4:
            func_02117fe4((s8 *) p + 0x144, 4);
            return;
        case 5:
            func_0211bba4((s8 *) p + 0x1B4, 4);
            return;
        case 6:
            func_0211bcc4((s8 *) p + 0x1F0, 4);
            return;
        case 7:
            func_0211ca54((s8 *) p + 0x21C, 4);
            return;
        case 8:
            func_02122648((s8 *) p + 0x27C, 4);
            return;
        case 9:
            func_02121624((s8 *) p + 0x2C4, 4);
            return;
        case 10:
            func_02122604((s8 *) p + 0x2F0, 4);
            return;
        case 11:
            func_0212175c((s8 *) p + 0x318, 4);
            return;
    }
}
