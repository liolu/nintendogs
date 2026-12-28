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
void func_02071078(s32);
void func_02070abc(void);
void func_0211e908(void);
void func_02121330(void) {
    s32 i;

    func_02071078(0xFFFF);
    func_02070abc();
    ((Obj *) data_02157b60)->unk_04 = 0;
    for (i = 0; i < 0x10; i++) {
        data_02157b6c[i] = 0;
    }
    ((Obj *) data_02157b60)->unk_10c = 0;
    ((Obj *) data_02157b60)->unk_110 = 0;
    ((Obj *) data_02157b60)->unk_124 = 0;
    ((Obj *) data_02157b60)->unk_128 = 0;
    func_0211e908();
}
