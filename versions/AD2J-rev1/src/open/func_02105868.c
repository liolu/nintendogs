#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x84];
    s16 unk_84;
} Obj;

void func_021182bc(void *, s32);
void func_02117ccc(void *, s32);
void func_0211918c(void *, s32);
void func_02117fec(void *, s32);
void func_0211bbac(void *, s32);
void func_0211bccc(void *, s32);
void func_0211ca5c(void *, s32);
void func_02122650(void *, s32);
void func_0212162c(void *, s32);
void func_0212260c(void *, s32);
void func_02121764(void *, s32);

void func_02105868(void) {
    Obj *p = (Obj *) (data_0215607c);

    switch (p->unk_84) {
        case 1:
            func_021182bc((s8 *) p + 0x88, 4);
            return;
        case 2:
            func_02117ccc((s8 *) p + 0x100, 4);
            return;
        case 3:
            func_0211918c((s8 *) p + 0x108, 4);
            return;
        case 4:
            func_02117fec((s8 *) p + 0x144, 4);
            return;
        case 5:
            func_0211bbac((s8 *) p + 0x1B4, 4);
            return;
        case 6:
            func_0211bccc((s8 *) p + 0x1F0, 4);
            return;
        case 7:
            func_0211ca5c((s8 *) p + 0x21C, 4);
            return;
        case 8:
            func_02122650((s8 *) p + 0x27C, 4);
            return;
        case 9:
            func_0212162c((s8 *) p + 0x2C4, 4);
            return;
        case 10:
            func_0212260c((s8 *) p + 0x2F0, 4);
            return;
        case 11:
            func_02121764((s8 *) p + 0x318, 4);
            return;
    }
}
