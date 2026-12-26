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
extern void *data_02156ec0;
void func_0206fc80(s32);
void func_0206f6c4(void);
void func_020bef34(void);
void func_020c19f4(void) {
    s32 i;

    func_0206fc80(0xFFFF);
    func_0206f6c4();
    ((Obj *) data_02156ec0)->unk_04 = 0;
    for (i = 0; i < 0x10; i++) {
        data_02156ecc[i] = 0;
    }
    ((Obj *) data_02156ec0)->unk_10c = 0;
    ((Obj *) data_02156ec0)->unk_110 = 0;
    ((Obj *) data_02156ec0)->unk_124 = 0;
    ((Obj *) data_02156ec0)->unk_128 = 0;
    func_020bef34();
}
