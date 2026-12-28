#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x84];
    s16 unk_84;
} Obj;

void func_020cedd0(void *, s32);
void func_020ce7e0(void *, s32);
void func_020cfcf8(void *, s32);
void func_020ceb00(void *, s32);
void func_020d2720(void *, s32);
void func_020d2840(void *, s32);
void func_020d35d0(void *, s32);
void func_020d91ac(void *, s32);
void func_020d8188(void *, s32);
void func_020d9168(void *, s32);
void func_020d82c0(void *, s32);

void func_020bb8b8(void) {
    Obj *p = (Obj *) (data_02159464);

    switch (p->unk_84) {
        case 1:
            func_020cedd0((s8 *) p + 0x88, 4);
            return;
        case 2:
            func_020ce7e0((s8 *) p + 0x100, 4);
            return;
        case 3:
            func_020cfcf8((s8 *) p + 0x108, 4);
            return;
        case 4:
            func_020ceb00((s8 *) p + 0x144, 4);
            return;
        case 5:
            func_020d2720((s8 *) p + 0x1B4, 4);
            return;
        case 6:
            func_020d2840((s8 *) p + 0x1F0, 4);
            return;
        case 7:
            func_020d35d0((s8 *) p + 0x21C, 4);
            return;
        case 8:
            func_020d91ac((s8 *) p + 0x27C, 4);
            return;
        case 9:
            func_020d8188((s8 *) p + 0x2C4, 4);
            return;
        case 10:
            func_020d9168((s8 *) p + 0x2F0, 4);
            return;
        case 11:
            func_020d82c0((s8 *) p + 0x318, 4);
            return;
    }
}
