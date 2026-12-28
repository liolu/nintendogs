#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x4];
    s32 unk_0c;
    u8 unk_10[0x4];
    s32 unk_14;
    u8 unk_18[0x4];
    s32 unk_1c;
} Obj;
extern void func_02068014(u32 value, void *dest, u32 size);
void func_0206fba0(Obj *arg0, M2C_UNK arg1) {
    volatile s32 zero;

    zero = 0;
    func_02068014(zero, (void *) (M2C_UNK) arg0, 0x54);
    arg0->unk_0c = data_0214078c;
    arg0->unk_14 = data_02140788;
    arg0->unk_1c = data_02140784;
    arg0->unk_04 = arg1;
}
