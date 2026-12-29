#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x84];
    s16 unk_84;
} Obj;

void func_0207da54(void *, s32);
void func_0207d464(void *, s32);
void func_0207e8ec(void *, s32);
void func_0207d784(void *, s32);
void func_0208130c(void *, s32);
void func_0208142c(void *, s32);
void func_02082508(void *, s32);
void func_020880a8(void *, s32);
void func_020871c4(void *, s32);
void func_02088064(void *, s32);
void func_020872fc(void *, s32);

void func_0206b014(void) {
    Obj *p = (Obj *) (data_0214b688);

    switch (p->unk_84) {
        case 1:
            func_0207da54((s8 *) p + 0x88, 4);
            return;
        case 2:
            func_0207d464((s8 *) p + 0x100, 4);
            return;
        case 3:
            func_0207e8ec((s8 *) p + 0x108, 4);
            return;
        case 4:
            func_0207d784((s8 *) p + 0x144, 4);
            return;
        case 5:
            func_0208130c((s8 *) p + 0x1B4, 4);
            return;
        case 6:
            func_0208142c((s8 *) p + 0x1F0, 4);
            return;
        case 7:
            func_02082508((s8 *) p + 0x21C, 4);
            return;
        case 8:
            func_020880a8((s8 *) p + 0x27C, 4);
            return;
        case 9:
            func_020871c4((s8 *) p + 0x2C4, 4);
            return;
        case 10:
            func_02088064((s8 *) p + 0x2F0, 4);
            return;
        case 11:
            func_020872fc((s8 *) p + 0x318, 4);
            return;
    }
}
