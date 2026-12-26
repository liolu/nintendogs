#include "m2c.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
    u16 unk_1a;
    s32 unk_1c;
    s32 unk_20;
} Obj;
void func_020b780c(void *a, void *b, s32 c, s32 d, s32 e);
void func_020ba108(Obj *arg0, Unk1 *arg1) {
    typedef struct {
        s32 a;
        s32 b;
        s32 c;
    } Vec3;

    func_020b780c((void *) (s32) arg1, (void *) (s32) arg0, arg0->unk_1c, arg0->unk_18,
                  arg0->unk_1a);
    *(Vec3 *) ((s32) arg1 + 0xC)  = *(Vec3 *) ((s32) arg0 + 0);
    *(Vec3 *) ((s32) arg1 + 0x18) = *(Vec3 *) ((s32) arg0 + 0xC);
    arg1->unk_24  = arg0->unk_20;
}
