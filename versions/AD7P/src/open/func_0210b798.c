#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;
void func_020fc980(s32 a0, void *a1, void *a2, void *a3, void *a4);
void func_0210b798(s32 arg0, Obj *arg1) {
    s32 st;

    arg1->unk_04 = arg0;
    st           = arg1->unk_04;
    if (st < 1 || st > 4) {
        return;
    }
    switch (st) {
        case 1:
            func_020fc980(0, &data_021488f0, &data_02148900, &data_02148914, &data_02148928);
            break;
        case 2:
            func_020fc980(0, &data_0214893c, &data_0214894c, &data_02148960, &data_02148974);
            break;
        case 3:
            func_020fc980(0, &data_02148988, &data_02148998, &data_021489ac, &data_021489c0);
            break;
        case 4:
            func_020fc980(0, &data_021489d4, &data_021489e4, &data_021489f4, &data_02148a04);
            break;
    }
}
