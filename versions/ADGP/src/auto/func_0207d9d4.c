#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x4];
    void *unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x24];
    void *unk_24;
} Obj;

s32 func_0207d9d4(Obj *arg0) {
    s32 temp_r1;
    s32 var_r0;
    Unk1 *var_r2;

    var_r2 = (Unk1 *) (arg0->unk_24);
    var_r0 = 0;
    if (var_r2 == NULL) {
        return 0;
    }
    do {
        temp_r1 = var_r2->unk_04;
        var_r2  = (Unk1 *) (var_r2->unk_0c);
        var_r0 += temp_r1;
    } while (var_r2 != NULL);
    return var_r0;
}
