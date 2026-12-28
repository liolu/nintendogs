/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    void *unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x2c];
    void *unk_2c;
} Obj;

void func_0207d8e8(Obj *arg0, s32 arg1, s32 arg2) {
    void *temp_r4;
    Unk1 *var_r0;

    var_r0 = (Unk1 *) (arg0->unk_2c);
    if (var_r0 == NULL) {
        return;
    }
    do {
        temp_r4 = var_r0->unk_0c;
        ((M2C_UNK(*)(void *, s32, s32)) arg1)((u8 *) var_r0 + 0x10, (s32) arg0, arg2);
        var_r0 = (Unk1 *) temp_r4;
    } while (temp_r4 != NULL);
}
