#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x104];
    s32 unk_10c;
    s32 unk_110;
    u8 unk_114[0x10];
    s32 unk_124;
    s32 unk_128;
} Obj;
void func_0207003c(s32);
void func_0206fa80(void);
void func_020aa280(void);
void func_020acde0(void) {
    s32 i;

    func_0207003c(0xFFFF);
    func_0206fa80();
    ((Obj *) data_021588a0)->unk_04 = 0;
    for (i = 0; i < 0x10; i++) {
        data_021588ac[i] = 0;
    }
    ((Obj *) data_021588a0)->unk_10c = 0;
    ((Obj *) data_021588a0)->unk_110 = 0;
    ((Obj *) data_021588a0)->unk_124 = 0;
    ((Obj *) data_021588a0)->unk_128 = 0;
    func_020aa280();
}
