#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u16 unk_06;
    s32 unk_08;
    s32 unk_0c;
    u16 unk_10;
} Obj;
extern void func_020b3e44(void);
s32 *func_020869ec(s32 *, s32);
void func_020b3a38(s32 *, s32 *, s32);
void func_02089834(s32, void *);
void func_020b39a8(s32 arg0) {
    data_0215ca60                             = (s32) (func_020869ec((s32 *) arg0, 0x14));
    ((s32 *) data_0215ca60)[0]                = 0xC000;
    ((Obj *) ((s32 *) data_0215ca60))->unk_10 = 0xFFFF;
    ((Obj *) ((s32 *) data_0215ca60))->unk_04 = 0;
    ((Obj *) ((s32 *) data_0215ca60))->unk_06 = 0;
    ((Obj *) ((s32 *) data_0215ca60))->unk_08 = 0;
    ((Obj *) ((s32 *) data_0215ca60))->unk_0c = 0;
    func_020b3a38(((s32 *) data_0215ca60), (s32 *) ((u8 *) data_0215af9c + 0x2C), 1);
    func_02089834(0xD, func_020b3e44);
}
