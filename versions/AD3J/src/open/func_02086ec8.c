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
void func_020a0c90(s32);
void func_020a06d4(void);
void func_020843b4(void);
void func_02086ec8(void) {
    s32 i;

    func_020a0c90(0xFFFF);
    func_020a06d4();
    ((Obj *) data_0214d160)->unk_04 = 0;
    for (i = 0; i < 0x10; i++) {
        data_0214d16c[i] = 0;
    }
    ((Obj *) data_0214d160)->unk_10c = 0;
    ((Obj *) data_0214d160)->unk_110 = 0;
    ((Obj *) data_0214d160)->unk_124 = 0;
    ((Obj *) data_0214d160)->unk_128 = 0;
    func_020843b4();
}
