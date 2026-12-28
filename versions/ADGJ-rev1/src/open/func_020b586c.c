#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;
extern void func_02041b64(s32);
void func_020b586c(Obj *arg0) {
    s32 i;

    arg0->unk_1c = 0;
    func_020a3aec(0xE, (s32) &data_0213f054, 2);
    for (i = 0; i < 3; i++) {
        func_02041b64((s8) i);
    }
}
