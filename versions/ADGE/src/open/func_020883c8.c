#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
} Unk2;

typedef struct {
    void *unk_00;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
} Obj;
void func_020883c8(Unk2 *arg0) {
    void **node = (void **) (s32) arg0;
    Unk1 *temp_r1;
    Obj *temp_r2;

    temp_r2 = (Obj *) (node[0]);
    temp_r1 = (Unk1 *) (node[1]);
    if (temp_r2 != NULL) {
        temp_r2->unk_04 = temp_r1;
    }
    if (temp_r1 != NULL) {
        temp_r1->unk_00 = temp_r2;
    }
    node[0]                     = NULL;
    arg0->unk_04 = node[0];
}
