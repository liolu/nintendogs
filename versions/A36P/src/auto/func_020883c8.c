#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk3;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    void **unk_04;
} Unk1;

typedef struct {
    void *unk_00;
    void **unk_04;
} Obj;

void func_020883c8(Obj *arg0, s32 arg1) {
    Unk2 *var_r1;
    Unk3 *var_r2;
    void **temp_r2;
    Unk1 *temp_r3;

    var_r1  = (Unk2 *) arg1;
    temp_r3 = (Unk1 *) (arg0->unk_00);
    temp_r2 = arg0->unk_04;
    if (temp_r3 != NULL) {
        temp_r3->unk_04 = temp_r2;
    }
    if (temp_r2 != NULL) {
        *temp_r2 = temp_r3;
    }
    var_r2 = (Unk3 *) (var_r1->unk_04);
    if ((s32) var_r2 != 0) {
        do {
            var_r1 = (Unk2 *) (s32) var_r2;
            var_r2 = (Unk3 *) (var_r2->unk_04);
        } while ((s32) var_r2 != 0);
    }
    var_r1->unk_04 = (s32) arg0;
    arg0->unk_00   = (void *) (s32) var_r1;
    arg0->unk_04   = NULL;
}
