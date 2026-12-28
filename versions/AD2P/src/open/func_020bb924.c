#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x84];
    s16 unk_84;
} Obj;

void func_020cee3c(void *, s32);
void func_020ce84c(void *, s32);
void func_020cfd64(void *, s32);
void func_020ceb6c(void *, s32);
void func_020d278c(void *, s32);
void func_020d28ac(void *, s32);
void func_020d363c(void *, s32);
void func_020d9218(void *, s32);
void func_020d81f4(void *, s32);
void func_020d91d4(void *, s32);
void func_020d832c(void *, s32);

void func_020bb924(void) {
    Obj *p = (Obj *) (data_021592c8);

    switch (p->unk_84) {
        case 1:
            func_020cee3c((s8 *) p + 0x88, 4);
            return;
        case 2:
            func_020ce84c((s8 *) p + 0x100, 4);
            return;
        case 3:
            func_020cfd64((s8 *) p + 0x108, 4);
            return;
        case 4:
            func_020ceb6c((s8 *) p + 0x144, 4);
            return;
        case 5:
            func_020d278c((s8 *) p + 0x1B4, 4);
            return;
        case 6:
            func_020d28ac((s8 *) p + 0x1F0, 4);
            return;
        case 7:
            func_020d363c((s8 *) p + 0x21C, 4);
            return;
        case 8:
            func_020d9218((s8 *) p + 0x27C, 4);
            return;
        case 9:
            func_020d81f4((s8 *) p + 0x2C4, 4);
            return;
        case 10:
            func_020d91d4((s8 *) p + 0x2F0, 4);
            return;
        case 11:
            func_020d832c((s8 *) p + 0x318, 4);
            return;
    }
}
