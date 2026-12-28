#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;
extern void func_0204b4dc(s32);
void func_020efe78(Obj *arg0) {
    s32 i;

    arg0->unk_1c = 0;
    func_020de4b0(0xE, (s32) &data_0214143c, 2);
    for (i = 0; i < 3; i++) {
        func_0204b4dc((s8) i);
    }
}
