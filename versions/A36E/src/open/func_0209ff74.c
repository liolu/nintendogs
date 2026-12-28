#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
    u8 unk_04[0x88];
    s32 unk_8c;
} Obj;
void func_0209ff74(void) {
    Obj *p = (Obj *) (&data_021537b8);

    if (p->unk_8c != 0) {
        p->unk_8c = 0;
        p->unk_02 = ~0;
    }
}
